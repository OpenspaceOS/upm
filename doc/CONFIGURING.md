# Configuring UPM

Here is list of all you can config

- Always-use params for all commands
- Repositories and auto-fetch
- Paths to downloads, instalation and repos
- Colors
- And more...

> \[!NOTE]
> Tutorial for configuring can also be in [config file](#where-is-config), but tutorial will be listed here for visuals

## Where is config

If UPM installed, here:
`/etc/upm/config.conf`

If you're reading this on github, here:
[`/openspaceos/upm/share/config.conf`](https://github.com/openspaceos/upm/blob/stable/share/config.conf)

By the way, you can remove comments from config by next command:
```bash
grep -v "^#" /etc/upm/config.conf | sudo tee /etc/upm/config.conf > /dev/null
```

# Paths
The will configure all paths.
They are not recomented to change, because packages may not work properly!

```toml
config = /etc/upm/config.conf
downloads = /tmp/upm-download
cache = /var/cache/upm
root = /
```

# Settings for subcommands
There can be all settings that can be set in using upm subcommands.
Also, if you see `[default.<subcommand>]` This means all listed options will work only for one subcommand.

Defaults:
```toml
[default]
help = false # don't show help page if arguments missing
sudo = false # always need sudo for work, even in help or querry
yes = false # automaticaly confirm all questions with default answers
color = true # use color; in pager may be nessesary
```

For help:
```toml
[default.help]
color = false # for this command only
show = "less" # which pager/editor
examples = false
```

For install:
```toml
[default.install]
reinstall = false # reinstall packages if they were in installing list
cache = true # cache packages
```

For remove:
```toml
[default.remove]
dependencies = false # remove dependencies
cache = false # remove cache
```

For fetch:
```toml
[default.fetch]
timeout = 15000 # timeout when fetching repos; 0 for Inf
exclude = "" # exclude repos from fetch; they can be up-to-date manualy with `$ upm fetch {repo}`
```

# Repos

Here you can config which repos can be in your system.
Please don't touch default repos, because they may not work properly.

## Default repos

Default repos arenot optional (except base), but if they're not included it may be difficult for using.

[Base](https://repo.openspaceos.org/base) - for system packages, kernels, compliers, and utils that requied system to work.
[Workstation](https://repo.openspaceos.org/workstation) - Has a lot of packages for workstations and personal computers.
[Server](https://repo.openspaceos.org/server) - Has main packages for servers, VMs, codespaces and VNCs.
[Extra](https://repo.openspaceos.org/extra) - Has a lot of packages that may be not popular. (Only x64 for now)

## Custom repo
To add custom repo you need 2 things
- name without spaces
- package of repo

Install them with
```bash
upm install path/to/myreponame-installer.upf
```
Or direcly:
```bash
upm install https://some.ftp.server/myreponame/$arch/myreponame-installer.upf
```

Then add next lines to config:
```toml
[repos.myreponame]
main = https://some.ftp.server/myreponame/$arch # this is repo where you have downloaded package
mirrors = /etc/upm/myreponame.mirrorlist
```

> Don't forget to change "myreponame" to actual repo name!
