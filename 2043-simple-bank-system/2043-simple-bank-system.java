
class Bank {

    private long[] balance;

    public Bank(long[] balance) {
        this.balance = balance;
    }

    public boolean transfer(int account1, int account2, long money) {

        // Validate account numbers
        if (account1 < 1 || account1 > balance.length ||
            account2 < 1 || account2 > balance.length) {
            return false;
        }

        // Check sufficient balance
        if (balance[account1 - 1] < money) {
            return false;
        }

        // Perform transfer
        balance[account1 - 1] -= money;
        balance[account2 - 1] += money;

        return true;
    }

    public boolean deposit(int account, long money) {

        // Validate account number
        if (account < 1 || account > balance.length) {
            return false;
        }

        // Deposit money
        balance[account - 1] += money;

        return true;
    }

    public boolean withdraw(int account, long money) {

        // Validate account number
        if (account < 1 || account > balance.length) {
            return false;
        }

        // Check sufficient balance
        if (balance[account - 1] < money) {
            return false;
        }

        // Withdraw money
        balance[account - 1] -= money;

        return true;
    }
}


/**
 * Your Bank object will be instantiated and called as such:
 * Bank obj = new Bank(balance);
 * boolean param_1 = obj.transfer(account1,account2,money);
 * boolean param_2 = obj.deposit(account,money);
 * boolean param_3 = obj.withdraw(account,money);
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna