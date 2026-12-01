# Learning Git

**Source:** Book, *Learning Git* by Anna Skoulikari (O'Reilly)
**Date:** 2026-11-19
**Status:** reading

## Summary

A beginner-friendly guide to Git that explains both the commands and the ideas behind them. Instead of memorizing commands, the book aims to build a clear mental model of how Git tracks changes, so the commands make sense and mistakes are easier to fix. It also covers working with remote repositories and collaborating with others on platforms like GitHub.
<!--
## Key points
-->

<!-- - **Version control:** Git records the history of a project, so you can see what changed, when, and go back if something breaks.
- **Three areas:** changes move from the working directory, to the staging area, to the repository. Understanding these three places explains most of Git's behavior.
- **Commits:** a commit is a snapshot of the project at a point in time. Small commits with clear messages make history easy to follow.
- **Branches:** lightweight lines of development that let you work on a feature or fix without touching the main code.
- **Merging:** brings the work of one branch into another. When both branches changed the same lines, a merge conflict has to be resolved by hand.
- **Remotes:** copies of the repository stored elsewhere, such as on GitHub. You send your commits with push and bring in others' work with fetch and pull.
- **Undoing changes:** Git offers several ways to go back, from discarding uncommitted edits to creating a new commit that reverses an old one. Rewriting history is powerful but risky on shared branches.
- **Ignoring files:** a `.gitignore` file keeps build output, dependencies, and secrets out of the repository.
- **Collaboration workflows:** branches and pull requests let teams review changes before they are merged. -->

## Notes

# Git Pull Basics: Fast-Forward and Untracked Files
- If your local repository is behind the remote repository, git pull performs a fast-forward, with no merge and no conflicts. This only holds if you have no local commits that the remote doesn't have.
- git pull will refuse to run if an untracked file in your working directory has the same path as a file the pull would bring in, because it would overwrite your local copy. Other untracked files don't block the pull.

``` bash
git pull
```

<!-- Commands I use to practice the basic cycle:

```bash
# Start tracking a project
git init

# See what changed
git status

# Stage a file and commit it
git add README.md
git commit -m "Add project README"

# Create and switch to a new branch
git switch -c add-login-page

# Merge it back into main
git switch main
git merge add-login-page

# Connect to GitHub and upload
git remote add origin https://github.com/yourname/knowledge.git
git push -u origin main
``` -->
<!--

## My takeaways

- Commit small and often, with messages that explain why, not just what.
- Check `git status` and `git diff` before every commit.
- Never rewrite history on a branch other people are using.
- Use `.gitignore` from the start so secrets never get committed.

## Questions / next steps

- When should I use rebase instead of merge?
- Practice resolving merge conflicts on a throwaway repository.
- Learn how to use `git stash` to set work aside temporarily.
- Try the pull request workflow on a real project, even if it's just my own. 

-->

