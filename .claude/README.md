# .claude support files

`docs/`, `scripts/`, `engines/` and `hooks/yaml-helper.sh` come from Claude-Code-Game-Studios 1.3.0
(https://github.com/Donchitos/Claude-Code-Game-Studios, MIT, see `CCGS-LICENSE.txt`).
The installed studio skills read them by path and do not work fully without them.

That project's automatic hooks and `settings.json` are not installed. `yaml-helper.sh` is a helper the
skills call, not a registered hook.
