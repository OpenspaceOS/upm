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
curl -fsSL https://raw.githubusercontent.com/Openspaceos/upm/refs/heads/stable/install.sh | sh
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
- `--less` | `--cat` - option how to display this text
- `--more` - display more information than usual
- `--examples` - show examples of using command

## Global options and header

Global Options:
- `-Y` | `--confirm` - automaticaly answer "yes" for all questions
- `-S` | `--sudo` - installing, removing, using package or using repo only if superuser were used
- `-h` | `--help` - display help of command
- `-F` | `--force` - do all dangerous actions on purpose
- `-v` | `--version` - display version of UPM or subcommand and quit. doesn't taking any other arguments
- `-N` | `--no-action` - formaly do something but don't change any file in system. useful to check internet connection
- `-V` | `--verbose` - display commands that are executing in logs (stderr)
- `--` - end pushing any flags, next flags is not only arguments (could be a package name)

> \[!IMPORTANT]
> You can use `repo:package` to download pakcage(-s) from this repo;
> also `package=version` to download other version of package;
> and you can use `pakcage[atribute=value]` to get specific packages;
> btw, wildcard included: `linux-*`

## Get
This command can store packages sources offline, but not installing, like a mirror.

Usage:
```bash
upm get <packages_names> [options]
```

Options:
- `-i` | `--install` - install when downloaded; alias for `upm get; upm install;`
- `-f` | `--fetch` - fetch repos for new packages
- `--mirror [mirror]` - download from mirror (may be useful for speed optimisation on VPN)

## Install
Install downloaded package to the system. Also removes from downloads for capacity

Usage:
```bash
upm install <packages_files> [options]
```

Options:
- `--reinstall` - if this package is olready installed, use this option to force reinstall
- `-S` | `--sudo` - commands can only be run with sudo
- `--root [dir]` - install to some other root from your own
- `--clear` - remove from downloads after installing
- `--cache` - dont remove from downloads (cache) after installing

## Remove
Removes package from the system and from downloads.

Usage:
```bash
upm remove <packages_names> [options]
```

Options:
- `-d` | `--deps` - also remove dependencies if they're not using in other packages
- `-A` | `--autorm` - remove all packages that was not installed by hand or not using by any package
- `-g` - also remove from cache if was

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
- `--action` - do some action with them: remove, install, display info, etc.
- `--cached` - use all **cached** (downloaded) packages
- `-u` | `--upgradable` - use all packages that is need to be upgraded
- `-a` | `--all` use all **fetched** packages
- `-i` | `--info` - display more info
- `-n` | `--name` - display name only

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
- `--commmit [commit]` - fetch from commit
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
> Prerunning `upm fetch *` or using `-f` may be useful

Options:
- all options from [install](#install)
- `-f` | `--fetch` - fetch before upgrading
- `--to-version [version]` - upgrade to exact version, if you want
- `--system` | `--no-system` - upgrade only system packages, or all except system packages

## Config
Config UPM for commands and repos

Usage:
```bash
upm config [options]
```

Options:
- if no options - display where config is located
- `--edit` - open it with editor
- `--cat` - display to the terminal (other words: copying entire file to the Standart Output)
- `--gen-config` - generate new config, can remove custom repos!

# More docs

This file and much more is going to be in your system after installing here:

`/usr/share/doc/upm/README.md`

# End

Thanks if you will use this PM!
