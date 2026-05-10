//no headerfiles will take some getting used to

struct Person {
    age: i32,
    height: f64,
}

fn main() {
    //PT1
    println!(" Part 1: Primitive Types ");
    let a: i32 = 10;
    let b: f32 = 3.14;
    let c: f64 = 3.1415926535;
    let flag: bool = true;
    let ch: char = 'A';
    println!("{} {} {} {} {}", a, b, c, flag, ch);

    //PT2
    println!("\n Part 2: Strings ");
    let mut s = String::from("Hello");
    s.push_str(" World");
    println!("{}", s);

    //PT3
    println!("\n Part 3A: Static Array ");
    let arr = [1,2,3,4,5];
    for i in arr {
        print!("{} ", i);
    }
    println!();

    println!("\n Part 3B: Dynamic Array ");
    let mut vec = vec![1,2,3,4,5];
    vec.push(6);
    for i in &vec {
        print!("{} ", i);
    }
    println!();

    //PT4
    println!("\n Part 4: Struct ");
    let p1 = Person { age: 20, height: 5.9 };
    println!("Age: {}, Height: {}", p1.age, p1.height);

    //PT5
    println!("\n Part 5: References (Borrowing) ");
    let x = 5;
    let ref1 = &x;
    println!("Reference value: {}", ref1);

    println!("\n Mutable Borrow ");
    let mut y = 10;
    let ref_mut = &mut y;
    *ref_mut += 5;
    println!("Updated value: {}", ref_mut);

    //PT6
    println!("\n Part 6: Memory Safety ");
    let arr2 = [10,20,30];
    println!("{:?}", arr2);

    println!("\n Out of Bounds \n Returns nothin so it wont break the program");
    // println!("{}", arr[10]); // Will break at runtime

    println!("\n Ownership ");
    let s1 = String::from("hello");
    let s2 = s1;
    println!("{}", s2);
    // println!("{}", s1); // ERROR: moved value
}
// this is a lot different thn c++