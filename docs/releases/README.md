# Releasing

1. Set the version in `package.json`, write `CHANGELOG.md` and `docs/releases/<version>.md`, build and run the checks of [validation.md](../validation.md).
2. Commit, then `git tag -a v<version>` and `PORT_PYTHON=~/.local/share/reverse-engineering/python-analysis/bin/python deploy/package-release.sh` (any Python with capstone). It refuses a dirty tree or another commit than the tag.
3. `tools/check-wine.sh release/<version> work/wine` and `tools/check-desktop.mjs` on the packages from step 2.
4. Push `main` and the tag to GitHub and GitLab (the same commit on both).
5. `deploy/deploy-site.sh` for the website; rehearse with `tools/check-upgrade.mjs --old <previous dist>` first.
6. `deploy/publish-release.sh <version>`: the same files on GitHub and in GitLab's package registry, with these notes.
7. Verify signed out: site (`tools/site-check.mjs`), card, both release pages, hashes of the downloads.
