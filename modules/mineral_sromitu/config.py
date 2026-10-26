def can_build(env, platform):
    return True

def configure(env):
    env.add_module_version_string("mineral_sromitu")

def is_enabled():
    # The module is disabled by default. Use module_mineral_sromitu_enabled=yes to enable it.
    return False