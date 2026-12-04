# UPM - United package manager

# Installing

> \[!IMPORTANT]
> You can't download this package via other package managers until offitial release, only build from git.
> Also for installing requied `sudo`.

- Debian-based: `$ apt install upm`
- Fedora-based: `$ dnf install upm`
- Arch-based: `$ pacman -S upm`
- Gentoo-based: `$ emerge --ask --verbose sys-apps/upm`
- Alpine-based: `$ apk add upm`
- With small UPM binary: `$ upm get -i upm`

## Building from git

Short (and simple) command (via curl):
```bash
curl -L -O https://raw.githubusercontent.com/Openspaceos/upm/refs/heads/stable/install.sh | sh
```
Dependencies:
- binutils
- git
- make
- gcc and g++

# Commands

> \[!NOTE]
> All commands are here is subcommands for global util `upm` will represent as `upm <command>`

- [help](#help)
- [get](#get)
- [install](#install)
- [remove](#remove)
- [fetch](#fetch)
- [upgrade](#upgrade)
- [querry](#querry)
- [config](#config)

## Help
This is first command of all

Usage:
```bash
upm help [chapter] [options]
```

> \[!NOTE]
> Here is alias for all help
> `upm help <command>` is the same as `upm <command> --help`
> Only for commands, not chapters

**A lot of chapters here, if you want to see them, run command natively.**

- `global_options` - global options for almost every command
- `get_install` - download and install packages
- `remove` - uninstall and remove the package from your system
- `fetch` - get data from servers and mirrors about packages
- `upgrade` - upgrade packages and system
- `connect_repo` - connect repo to use them for download
- `querry` - querry all of installed, downloaded, or fetched packages
- `config` - configure how does upm works
- `usage` - usage for different commands (and examples).

If no chapter specified, will show all docs.

Options:
- `--man` | `--less` | `--cat` - option how to display this text
- `--more` - display more information than usual
- `--examples` - show examples of using command

## Global options and header

Global Options:
- `-y` | `--yes` - automaticaly answer "yes" for all questions
- `-S` | `--sudo` - installing, removing, using package or using repo only if superuser were used
- `-h` | `--help` - display help of command
- `-F` | `--force` - force action
- `-V` | `--verbose` - display logs and more info
- `-n` | `--no-action` - don't do anything

> \[!IMPORTANT]
> You can use `repo/package` sequence to download package(-s) from `repo`;
> also package=version to download other version of package;
> and you can use package[atribute=value] to get specific packages.

## Get
This command can store packages sources offline, but not installing, like a mirror.

Usage:
```bash
upm get <packages_names> [options]
```

Options:
- all global options
- `-i` | `--install` - install when downloaded; alias for `upm get; upm install;`
- `--mirror <mirror>` - download from mirror (may be useful for speed optimisation on VPN)
- `--repo <repo>` - download from repo (may be useful if there is a package)
- `-f` | `--fetch` - fetch at the same time; alias for `upm fetch; upm install;`

## Install
Install downloaded package to the system. Also removes from downloads for capacity

Usage:
```bash
upm install <packages_files> [options]
```

Options:
- all global options
- `-R` | `--reinstall` - if this package is olready installed, use this option to force reinstall
- `-S` | `--sudo` - commands can only be run with sudo (placed at /usr/sbin instead of /usr/bin)
- `-C` | `--clear` - remove from downloads (cache) after installing

## Remove
Removes package from the system and from downloads.

Usage:
```bash
upm remove <packages_names> [options]
```

Options:
- all global options
- `-d` | `--depends` - also remove dependencies if they're not using in other packages
- `-A` | `--autoremove` - autoremove unused packages
- `-C` | `--clear` - also remove from cache if was

## Querry
Display all installed packages that matches by querry

Usage:
```bash
upm querry <packages> [options]
```

To diplay all packages installed packages:
```bash
upm querry *
```

Options:
- `-h` | `--help` - display info for this command
- `-i` - display only names
- `-I` - display all info
- `--cache` - use all cached packages
- `-u` | `--upgrade` - use all packages that is need to be upgraded
- `--all` use all fetched packages
- `--repo <repo>` - search only from one repo
- `--action <action>` - action what to do woth these packages; enter a name of subcommand
- `-o <file>` - write output to the file

## Fetch
Fetch metadata, packages list, versions and other from repos

Usage:
```bash
upm fetch <repos_names> [options]
```
To fetch all repos:
```bash
upm fetch *
```

Options:
- `-h` | `--help` - display help of this command
- `-A` | `--all` - fetch all repos, even excluded

## Upgrade
Upgrades system and packages to latest version

At most, alias for this command:
```bash
upm install $(upm querry * -u) --reinstall
```

Usage:
```bash
upm upgrade <package_names> [options]
```

> \[!IMPORTANT]
> Prerunning `upm fetch *` may be useful

Options:
- all options from [install](#install)
- `--not-system` - do not upgrade system, only different packages
- `--sys-vers <version>` - install another system version
- `-f` - fetch before upgrading

## Config
Config UPM for commands and repos

Usage:
```bash
upm config [options]
```

Options:
- if no options - display where config is located
- `-h` | `--help` - prints help for command
- `--nano` - open it with nano
- `--cat` - display to the terminal (other words: copying entire file to the Standart Output)
- `--no-comments` - remove comments from config

# More docs

This file and much more is going to be in your system after installing here:

`/usr/share/doc/upm/NAVIGATING.md`

# End

Thanks if you will use this PM!
