sources = ['hello.c']

compiler = meson.get_compiler('c')
args = []
if get_option('be-nice')
    args = ['-DBE_NICE']
endif

lib_enterprise_hello_world = shared_library(
    'enterprise-hello',
    sources,
    include_directories: inc,
    install: true,
    c_args: args,
)
