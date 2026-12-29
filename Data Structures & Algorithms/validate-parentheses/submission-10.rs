use std::collections::HashMap;

impl Solution {
    pub fn is_valid(s: String) -> bool {
        let mut stack: Vec<char> = Vec::new();
        let map: HashMap<char, char> = HashMap::from([
            ('}', '{'), (']', '['), (')', '(')
        ]);

        for c in s.chars() {
            if let Some(&open) = map.get(&c) { // c is a closing bracket, open

                // Now we check the top of the stack
                if Some(&open) == stack.last()
                {
                    stack.pop();
                }
                else {
                    return false;
                }
            } else { // c is an open backet, we can push onto the stack
		        stack.push(c);
            }
        }

	    return stack.is_empty();
    }
}
