# Bank Withdrawal – Custom Exception
class InsufficientBalanceError(Exception):
    pass

balance=10000

# taking withdrawal amound from user
amount=int(input("enter withdrawal amount:"))

try:
    if amount<=balance:
        balace=balance-amount
        print("withdrawal successful")
        print("remaining balance",balace)

    else:
        raise InsufficientBalanceError("Insufficient balance")
except InsufficientBalanceError:
    print("sorry,insufficient balance.")
