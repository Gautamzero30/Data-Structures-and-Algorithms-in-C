with open("/Users/gautamsah/learning data structures and algorithm/prefix.py","r" ) as f:

    content = f.read()
new_content = content.replace("postfix", "prefix")
with open("/Users/gautamsah/learning data structures and algorithm/prefix.py", "w") as f:
    f.write(new_content)