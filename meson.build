project('movavi_video_editor_2027', 'c', version : '27.6.1', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('threads')]

executable('movavi_video_editor_2027', 'bin/main.c', 'src/options.c', 'src/playlist.c', dependencies : deps, install : true)
