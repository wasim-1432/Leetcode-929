# 📧 Unique Email Addresses — LeetCode 929

This repository contains the C++ solution for **LeetCode Problem 929 — Unique Email Addresses**.

---

## 🚀 Problem Statement

Every valid email address consists of:

* **Local Name**
* **Domain Name**

Both are separated by the `'@'` symbol.

### Rules:

✅ `.` in the local name is ignored
✅ Everything after `'+'` in the local name is ignored until `'@'`
✅ Domain name remains unchanged

The task is to return the number of **unique email addresses** that actually receive mails.

---

## 🧠 Approach Used

For each email:

1. Traverse character by character
2. Ignore `.` before `'@'`
3. If `'+'` is found before `'@'`, skip characters until `'@'`
4. Keep the domain part unchanged
5. Store processed email inside an `unordered_set`
6. Return the size of the set

---

## 💻 C++ Solution

```cpp
class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> st;

        for(int i = 0; i < emails.size(); i++)
        {
            bool found = false;
            string s = "";

            for(int j = 0; j < emails[i].size(); j++)
            {
                if(emails[i][j] == '.' && found == false)
                {
                    continue;
                }

                if(emails[i][j] == '+' && found == false)
                {
                    while(j < emails[i].size() && emails[i][j] != '@')
                    {
                        j++;
                    }
                }

                if(emails[i][j] == '@')
                {
                    found = true;
                }

                s += emails[i][j];
            }

            st.insert(s);
        }

        return (int)st.size();
    }
};
```

---

## ⚡ Time Complexity

* **Time Complexity:** `O(N * M)`

  * `N` = Number of emails
  * `M` = Average length of email

* **Space Complexity:** `O(N)`

---

## 🛠 Concepts Used

* Hash Table (`unordered_set`)
* String Manipulation
* Traversal
* Simulation
* Edge Case Handling

---

## 🔥 Edge Case Faced

```cpp
["a@e+c.com","a@e+c+f.com"]
```

Initially:
❌ Wrong Answer (187 / 188 testcases passed)

After fixing the `'+'` handling condition:
✅ Accepted — 188 / 188 testcases passed

---

## 📌 LeetCode Link

https://leetcode.com/problems/unique-email-addresses/

---

## 🌟 Connect With Me

💼 LinkedIn: https://www.linkedin.com/in/mohd-wasim-49b719292/

⭐ If you found this helpful, don't forget to star the repository!
