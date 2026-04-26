use std::io::{self, BufRead};

struct Scanner<R> {
    reader: R,
    buffer: Vec<String>,}
impl<R: BufRead> Scanner<R> {
    fn new(reader: R) -> Self {
        Self {
            reader,
            buffer: Vec::new(),
        }}
    fn next<T: std::str::FromStr>(&mut self) -> T {
        loop {
            if let Some(token) = self.buffer.pop() {
                return token.parse().ok().expect("Failed parse");
            }
            let mut input = String::new();
            self.reader.read_line(&mut input).expect("Failed read");
            self.buffer = input
                .split_whitespace()
                .rev()
                .map(String::from)
                .collect();
        }}
}

fn solve() {
    let stdin = io::stdin();
    let mut sc = Scanner::new(stdin.lock());
    // Logic goes here
}

fn main() {
    solve();
}