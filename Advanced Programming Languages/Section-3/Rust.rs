// Rust: Ownership and borrowing demonstration
fn main() {
    let s1 = String::from("Hello");
    let s2 = s1; // ownership moved to s2

    // println!("{}", s1); 
    let s3 = s2.clone(); 
    println!("s2 = {}, s3 = {}", s2, s3);

    // Borrowing
    let len = calculate_length(&s2);
    println!("Length of s2 = {}", len);
}

fn calculate_length(s: &String) -> usize {
    s.len()
}
