impl Solution {
    pub fn solve_problem(nums: Vec<i32>) -> i32 {
        let result = nums.iter().fold(0, |acc, &x| {
            // Logic here
            acc ^ x
        });
        ${0:result}
    }
}
