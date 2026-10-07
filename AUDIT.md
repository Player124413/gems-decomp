# Lizard audit

`lizard 1.24.1`, run as `lizard -w -C 15 -L 80 FN SHARC` (and `--csv` for the tables below). A function is flagged when its cyclomatic complexity (CCN) is over 15 or it is longer than 80 lines.

This is Ghidra output, not hand-written code: the complexity is the shape of the original game code (unrolled loops, inlined matrix maths, big `switch`es) plus what the decompiler adds, so it is a map of where reading is hard, not a to-do list.

## Summary

| folder | functions | lines of code | avg CCN | max CCN | flagged |
|---|---:|---:|---:|---:|---:|
| `FN` | 94 | 15309 | 18.0 | 114 | 53 |
| `SHARC` | 136 | 4153 | 4.3 | 64 | 10 |
| `SHARC/helpers` | 52 | 2800 | 7.9 | 97 | 10 |
| total | 282 | 22262 | 9.5 | 114 | 73 |

Every `.c` file holds exactly one function, and lizard parsed all of them.

## Most complex (top 15 by CCN)

| function | file | CCN | lines | tokens |
|---|---|---:|---:|---:|
| `gc_coli_recalc_pos` | `FN/coli_recalc_pos_80041704.c` | 114 | 756 | 8953 |
| `FUN_800ad098` | `SHARC/helpers/FUN_800ad098.c` | 97 | 686 | 4909 |
| `gc_rob_disp_rdn_loop` | `FN/rob_disp_rdn_loop_80046268.c` | 94 | 670 | 4299 |
| `gc_get_frame_dat` | `FN/get_frame_dat_8003d548.c` | 91 | 685 | 4249 |
| `gc_smooth_int` | `FN/smooth_int_80054d50.c` | 87 | 673 | 3485 |
| `gc_calc_unit_1` | `FN/calc_unit_1_8003a4a8.c` | 78 | 560 | 2535 |
| `gc_decide_coli_kind` | `FN/decide_coli_kind_80043230.c` | 68 | 323 | 2101 |
| `gc_area_coli` | `FN/area_coli_80043ed8.c` | 66 | 551 | 3547 |
| `Fn_area_coli` | `SHARC/70_Fn_area_coli.c` | 64 | 393 | 4027 |
| `gc_calc_rob_angle_int` | `FN/calc_rob_angle_int_80054050.c` | 61 | 471 | 2836 |
| `gc_osage_dsp` | `FN/osage_dsp_8004b67c.c` | 54 | 502 | 3514 |
| `gc_rear_smooth_int` | `FN/rear_smooth_int_8003e964.c` | 52 | 482 | 2488 |
| `gc_ring_tobitiri` | `FN/ring_tobitiri_80051ed8.c` | 44 | 325 | 2262 |
| `gc_cage_clip_m` | `FN/cage_clip_m_80050eb8.c` | 42 | 414 | 1957 |
| `gc_efc_mabuta_cont` | `FN/efc_mabuta_cont_800486dc.c` | 39 | 265 | 1274 |

## Longest (top 15 by length)

| function | file | CCN | lines | tokens |
|---|---|---:|---:|---:|
| `gc_calc_unit_mat` | `FN/calc_unit_mat_8003b244.c` | 37 | 1083 | 6599 |
| `gc_coli_recalc_pos` | `FN/coli_recalc_pos_80041704.c` | 114 | 756 | 8953 |
| `FUN_800ad098` | `SHARC/helpers/FUN_800ad098.c` | 97 | 686 | 4909 |
| `gc_get_frame_dat` | `FN/get_frame_dat_8003d548.c` | 91 | 685 | 4249 |
| `gc_smooth_int` | `FN/smooth_int_80054d50.c` | 87 | 673 | 3485 |
| `gc_rob_disp_rdn_loop` | `FN/rob_disp_rdn_loop_80046268.c` | 94 | 670 | 4299 |
| `gc_calc_unit_1` | `FN/calc_unit_1_8003a4a8.c` | 78 | 560 | 2535 |
| `gc_area_coli` | `FN/area_coli_80043ed8.c` | 66 | 551 | 3547 |
| `gc_osage_dsp` | `FN/osage_dsp_8004b67c.c` | 54 | 502 | 3514 |
| `gc_rear_smooth_int` | `FN/rear_smooth_int_8003e964.c` | 52 | 482 | 2488 |
| `gc_calc_rob_angle_int` | `FN/calc_rob_angle_int_80054050.c` | 61 | 471 | 2836 |
| `gc_cage_clip_m` | `FN/cage_clip_m_80050eb8.c` | 42 | 414 | 1957 |
| `Fn_area_coli` | `SHARC/70_Fn_area_coli.c` | 64 | 393 | 4027 |
| `gc_calc_rob_angle_cont` | `FN/calc_rob_angle_cont_80039844.c` | 11 | 361 | 2188 |
| `gc_ring_tobitiri` | `FN/ring_tobitiri_80051ed8.c` | 44 | 325 | 2262 |

## Every flagged function

| function | file | CCN | lines |
|---|---|---:|---:|
| `gc_area_clip` | `FN/area_clip_8004f9bc.c` | 11 | 129 |
| `gc_area_coli` | `FN/area_coli_80043ed8.c` | 66 | 551 |
| `gc_cage_clip_m` | `FN/cage_clip_m_80050eb8.c` | 42 | 414 |
| `gc_calc_kaze` | `FN/calc_kaze_8004e93c.c` | 31 | 231 |
| `gc_calc_rob_angle_cont` | `FN/calc_rob_angle_cont_80039844.c` | 11 | 361 |
| `gc_calc_rob_angle_int` | `FN/calc_rob_angle_int_80054050.c` | 61 | 471 |
| `gc_calc_unit_1` | `FN/calc_unit_1_8003a4a8.c` | 78 | 560 |
| `gc_calc_unit_mat` | `FN/calc_unit_mat_8003b244.c` | 37 | 1083 |
| `gc_clip_point_check_yoko` | `FN/clip_point_check_yoko_8004f440.c` | 14 | 107 |
| `gc_coli_cont_cop` | `FN/coli_cont_cop_8004114c.c` | 18 | 197 |
| `gc_coli_recalc_pos` | `FN/coli_recalc_pos_80041704.c` | 114 | 756 |
| `gc_copy_option_data` | `FN/copy_option_data_800389dc.c` | 5 | 127 |
| `gc_decide_coli_kind` | `FN/decide_coli_kind_80043230.c` | 68 | 323 |
| `gc_decide_dir` | `FN/decide_dir_80042e94.c` | 19 | 134 |
| `gc_doom_cnt` | `FN/doom_cnt_80045a2c.c` | 26 | 246 |
| `gc_dsp_char_2x3` | `FN/dsp_char_2x3_80052e40.c` | 9 | 95 |
| `gc_dsp_character` | `FN/dsp_character_80037f60.c` | 11 | 91 |
| `gc_dsp_mes_2x3` | `FN/dsp_mes_2x3_80052b54.c` | 12 | 108 |
| `gc_dsp_num_2x3` | `FN/dsp_num_2x3_800530d0.c` | 9 | 92 |
| `gc_dsp_pattern_new` | `FN/dsp_pattern_new_80052964.c` | 11 | 85 |
| `gc_efc_fang_mune_change` | `FN/efc_fang_mune_change_80048458.c` | 14 | 99 |
| `gc_efc_mabuta_cont` | `FN/efc_mabuta_cont_800486dc.c` | 39 | 265 |
| `gc_get_end_value` | `FN/get_end_value_8003fb20.c` | 19 | 142 |
| `gc_get_fcurve_value_f` | `FN/get_fcurve_value_f_80040248.c` | 38 | 268 |
| `gc_get_frame_dat` | `FN/get_frame_dat_8003d548.c` | 91 | 685 |
| `gc_get_start_value` | `FN/get_start_value_8003feb8.c` | 19 | 142 |
| `gc_ground_disp` | `FN/ground_disp_8004f010.c` | 18 | 153 |
| `gc_kosi_nobi_put` | `FN/kosi_nobi_put_800490a4.c` | 3 | 106 |
| `gc_move_tpd_send` | `FN/move_tpd_send_80045420.c` | 9 | 84 |
| `gc_os_set_coli` | `FN/os_set_coli_8004d024.c` | 3 | 240 |
| `gc_os_set_matrix` | `FN/os_set_matrix_8004c8f8.c` | 7 | 119 |
| `gc_os_set_osage` | `FN/os_set_osage_8004d914.c` | 4 | 239 |
| `gc_os_set_osage_after` | `FN/os_set_osage_after_8004e49c.c` | 25 | 171 |
| `gc_os_set_tsukene` | `FN/os_set_tsukene_8004cc88.c` | 7 | 127 |
| `gc_osage_dsp` | `FN/osage_dsp_8004b67c.c` | 54 | 502 |
| `gc_pendulum_3axis_cnt` | `FN/pendulum_3axis_cnt_80039360.c` | 2 | 106 |
| `gc_rear_smooth_int` | `FN/rear_smooth_int_8003e964.c` | 52 | 482 |
| `gc_ring_tobitiri` | `FN/ring_tobitiri_80051ed8.c` | 44 | 325 |
| `gc_rob_coli_ball_table_all_init` | `FN/rob_coli_ball_table_all_init_80053c3c.c` | 17 | 156 |
| `gc_rob_disp_mir` | `FN/rob_disp_mir_8004ff70.c` | 39 | 321 |
| `gc_rob_disp_mir_part` | `FN/rob_disp_mir_part_80050808.c` | 3 | 124 |
| `gc_rob_disp_rdn_loop` | `FN/rob_disp_rdn_loop_80046268.c` | 94 | 670 |
| `gc_rob_kage_disp_test` | `FN/rob_kage_disp_test_80049424.c` | 28 | 260 |
| `gc_send_coli_ball_R` | `FN/send_coli_ball_R_80053730.c` | 8 | 114 |
| `gc_set_mirror` | `FN/set_mirror_800409ac.c` | 2 | 152 |
| `gc_set_obj_fifo` | `FN/set_obj_fifo_800383f0.c` | 23 | 141 |
| `gc_smooth_int` | `FN/smooth_int_80054d50.c` | 87 | 673 |
| `gc_spin_attack_cnt_esp_dsp` | `FN/spin_attack_cnt_esp_dsp_80047bcc.c` | 3 | 94 |
| `gc_stage_pos_up_cnt` | `FN/stage_pos_up_cnt_8004f6fc.c` | 18 | 96 |
| `gc_tails_tail_disp` | `FN/tails_tail_disp_800474f4.c` | 18 | 240 |
| `gc_unit_smooth_cancel_rear` | `FN/unit_smooth_cancel_rear_8003f7cc.c` | 9 | 87 |
| `gc_unit_to_ball` | `FN/unit_to_ball_80043cc4.c` | 14 | 84 |
| `gc_zanzou_disp` | `FN/zanzou_disp_8004b434.c` | 10 | 91 |
| `Fn_area_table_gen` | `SHARC/3a_Fn_area_table_gen.c` | 32 | 278 |
| `Fn_calc_coli_flag` | `SHARC/3b_Fn_calc_coli_flag.c` | 23 | 146 |
| `Fn_coli_trans_mat` | `SHARC/3d_Fn_coli_trans_mat.c` | 12 | 86 |
| `Fn_coli_trans_xz` | `SHARC/3e_Fn_coli_trans_xz.c` | 21 | 150 |
| `Fn_calc_unit_hara` | `SHARC/62_Fn_calc_unit_hara.c` | 8 | 83 |
| `Fn_calc_unit_2_fast` | `SHARC/6b_Fn_calc_unit_2_fast.c` | 32 | 256 |
| `Fn_area_coli` | `SHARC/70_Fn_area_coli.c` | 64 | 393 |
| `Fn_kage_flag` | `SHARC/75_Fn_kage_flag.c` | 16 | 108 |
| `Fn_parts_oidasi` | `SHARC/77_Fn_parts_oidasi.c` | 21 | 124 |
| `Fn_zanzou_reserve` | `SHARC/80_Fn_zanzou_reserve.c` | 25 | 173 |
| `FUN_8001d4a0` | `SHARC/helpers/FUN_8001d4a0.c` | 23 | 130 |
| `FUN_8001d688` | `SHARC/helpers/FUN_8001d688.c` | 23 | 130 |
| `FUN_8001faa4` | `SHARC/helpers/FUN_8001faa4.c` | 20 | 107 |
| `FUN_800217b0` | `SHARC/helpers/FUN_800217b0.c` | 23 | 116 |
| `FUN_80021d88` | `SHARC/helpers/FUN_80021d88.c` | 9 | 126 |
| `FUN_800ab620` | `SHARC/helpers/FUN_800ab620.c` | 15 | 108 |
| `FUN_800acc04` | `SHARC/helpers/FUN_800acc04.c` | 15 | 127 |
| `FUN_800ad098` | `SHARC/helpers/FUN_800ad098.c` | 97 | 686 |
| `FUN_800ae4b4` | `SHARC/helpers/FUN_800ae4b4.c` | 18 | 71 |
| `FUN_800ae688` | `SHARC/helpers/FUN_800ae688.c` | 19 | 87 |
