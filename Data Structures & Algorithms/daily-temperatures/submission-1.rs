impl Solution {
    pub fn daily_temperatures(temperatures: Vec<i32>) -> Vec<i32> {
        let mut stack: Vec<usize> = Vec::new();
        let mut res: Vec<i32> = vec![0; temperatures.len()];
        
        for (idx, &temp) in temperatures.iter().enumerate() {
            while let Some(&prev) = stack.last() {
                if temp <= temperatures[prev] {
                    break;
                }

                res[prev] = idx as i32 - prev as i32;
                stack.pop();
            }

            stack.push(idx);
        }

        res
    }
}
