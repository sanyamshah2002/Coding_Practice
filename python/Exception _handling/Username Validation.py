#Username Validation
class InvalidUsernameError(Exception):
    pass

username=input('Enter your username first ')

try:
    if len(username) <6 :
        raise InvalidUsernameError("enter username whose length is greater than 5 ")

    elif not any(i.isdigit()for i in username):
        raise InvalidUsernameError("use atlest one digit ")

    elif not any(i.isupper() for i in username):
        raise InvalidUsernameError("at least one uppercase is required ")

    else:
        print("Username Accepted")

except InvalidUsernameError as e:
    print(e)
        
