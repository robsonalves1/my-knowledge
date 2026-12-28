# Learning Git

**Source:** Book, *Learning Git* by Anna Skoulikari (O'Reilly)
<!-- **Date:** 2026-11-19
**Status:** reading -->

## Summary

A beginner-friendly guide to Git that explains both the commands and the ideas behind them. Instead of memorizing commands, the book aims to build a clear mental model of how Git tracks changes, so the commands make sense and mistakes are easier to fix. It also covers working with remote repositories and collaborating with others on platforms like GitHub.
s
## Notes

### Extra Chapters
--- 

### &rarr; `git pull`
- If your local repository is behind the remote repository, git pull performs a fast-forward, with no merge and no conflicts. This only holds if you have no local commits that the remote doesn't have.
- git pull will refuse to run if an untracked file in your working directory has the same path as a file the pull would bring in, because it would overwrite your local copy. Other untracked files don't block the pull.

    ``` bash
    git pull
    ```

### &rarr; `git branch`
- Checks the branchs

    ``` bash
    git branch
    ```

### &rarr; `git branch <branch-name`
- Create a new branch

    ``` bash
    git branch <branch-name>
    ```

### &rarr; `git checkout <branch-name`
- Switch to new branch

    ``` bash
    git checkout <branch-name>
    ```

### &rarr; `git pull origin main`
- Sync local repository with remote
- git pull it's the same `git fetch origin` followed by `git merge origin/main`

    ``` bash
    git pull origin main
                │     └────────▶ <branch-name>
                │
                └────────▶ <remote-shortname>
    ```




<!-- 
## My takeaways

- Commit small and often, with messages that explain why, not just what.
- Check `git status` and `git diff` before every commit.
- Never rewrite history on a branch other people are using.
- Use `.gitignore` from the start so secrets never get committed. -->

<!-- ## Questions / next steps

- When should I use rebase instead of merge?
- Practice resolving merge conflicts on a throwaway repository.
- Learn how to use `git stash` to set work aside temporarily.
- Try the pull request workflow on a real project, even if it's just my own.  -->

