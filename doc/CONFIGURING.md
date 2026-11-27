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

# Paths
The will configure all paths.
They are not recomented to change, because packages may not work properly!

```
config = /etc/upm/config.conf
downloads = /tmp/upm-download
cache = /var/cache/upm
root = /
```

# Settings for subcommands
There can be all settings that can be set in using upm subcommands.
Also, if you see `[default.<subcommand>]` This means all listed options will work only for one subcommand.

Defaults:
```
help = false # don't show help page if arguments missing
sudo = false # always need sudo for work, even in help or querry
yes = false # automaticaly confirm all questions with default answers
color = true # use color; in pager may be nessesary
```

For help:
```
color = false # for this command only
show = "less" # which pager/editor
examples = false
```

For install
```
reinstall = false # reinstall packages if they were in installing list
cache = true # cache packages
```

For remove:
```
dependencies = false # remove dependencies
cache = false # remove cache
```

For fetch:
```
timeout = 15000 # timeout when fetching repos; 0 for Inf
exclude = "" # exclude repos from fetch; they can be up-to-date manualy with `$ upm fetch {repo}`
```
