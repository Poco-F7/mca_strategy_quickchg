typedef unsigned char   undefined;

typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long    qword;
typedef unsigned long    ulong;
typedef unsigned char    undefined1;
typedef unsigned int    undefined4;
typedef unsigned long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    word;
typedef struct NoteGnuPropertyElement_4 NoteGnuPropertyElement_4, *PNoteGnuPropertyElement_4;

struct NoteGnuPropertyElement_4 {
    dword prType;
    dword prDatasz;
    byte data[4];
};

typedef ulong size_t;

typedef struct Elf64_Rela Elf64_Rela, *PElf64_Rela;

struct Elf64_Rela {
    qword r_offset; // location to apply the relocation action
    qword r_info; // the symbol table index and the type of relocation
    qword r_addend; // a constant addend used to compute the relocatable field value
};

typedef struct Elf64_Shdr Elf64_Shdr, *PElf64_Shdr;

typedef enum Elf_SectionHeaderType_AARCH64 {
    SHT_NULL=0,
    SHT_PROGBITS=1,
    SHT_SYMTAB=2,
    SHT_STRTAB=3,
    SHT_RELA=4,
    SHT_HASH=5,
    SHT_DYNAMIC=6,
    SHT_NOTE=7,
    SHT_NOBITS=8,
    SHT_REL=9,
    SHT_SHLIB=10,
    SHT_DYNSYM=11,
    SHT_INIT_ARRAY=14,
    SHT_FINI_ARRAY=15,
    SHT_PREINIT_ARRAY=16,
    SHT_GROUP=17,
    SHT_SYMTAB_SHNDX=18,
    SHT_ANDROID_REL=1610612737,
    SHT_ANDROID_RELA=1610612738,
    SHT_GNU_ATTRIBUTES=1879048181,
    SHT_GNU_HASH=1879048182,
    SHT_GNU_LIBLIST=1879048183,
    SHT_CHECKSUM=1879048184,
    SHT_SUNW_move=1879048186,
    SHT_SUNW_COMDAT=1879048187,
    SHT_SUNW_syminfo=1879048188,
    SHT_GNU_verdef=1879048189,
    SHT_GNU_verneed=1879048190,
    SHT_GNU_versym=1879048191,
    SHT_AARCH64_ATTRIBUTES=1879048195
} Elf_SectionHeaderType_AARCH64;

struct Elf64_Shdr {
    dword sh_name;
    enum Elf_SectionHeaderType_AARCH64 sh_type;
    qword sh_flags;
    qword sh_addr;
    qword sh_offset;
    qword sh_size;
    dword sh_link;
    dword sh_info;
    qword sh_addralign;
    qword sh_entsize;
};

typedef struct GnuBuildId GnuBuildId, *PGnuBuildId;

struct GnuBuildId {
    dword namesz; // Length of name field
    dword descsz; // Length of description field
    dword type; // Vendor specific type
    char name[4]; // Vendor name
    byte hash[20];
};

typedef struct NoteGnuProperty_4 NoteGnuProperty_4, *PNoteGnuProperty_4;

struct NoteGnuProperty_4 {
    dword namesz; // Length of name field
    dword descsz; // Length of description field
    dword type; // Vendor specific type
    char name[4]; // Vendor name
};

typedef struct Elf64_Ehdr Elf64_Ehdr, *PElf64_Ehdr;

struct Elf64_Ehdr {
    byte e_ident_magic_num;
    char e_ident_magic_str[3];
    byte e_ident_class;
    byte e_ident_data;
    byte e_ident_version;
    byte e_ident_osabi;
    byte e_ident_abiversion;
    byte e_ident_pad[7];
    word e_type;
    word e_machine;
    dword e_version;
    qword e_entry;
    qword e_phoff;
    qword e_shoff;
    dword e_flags;
    word e_ehsize;
    word e_phentsize;
    word e_phnum;
    word e_shentsize;
    word e_shnum;
    word e_shstrndx;
};

typedef struct Elf64_Sym Elf64_Sym, *PElf64_Sym;

struct Elf64_Sym {
    dword st_name;
    byte st_info;
    byte st_other;
    word st_shndx;
    qword st_value;
    qword st_size;
};



undefined mca_quick_charge_pps_ptf_work;
long *DAT_001001b8;
long *DAT_00100228;
undefined mca_quick_charge_vfc_work;
undefined mca_quick_charge_process_event;
undefined mca_quick_charge_get_status;
undefined mca_quick_charge_div1_single_voter_cb;
undefined mca_quick_charge_div1_multi_voter_cb;
undefined mca_quick_charge_shutdown;
undefined mca_quick_charge_div2_single_voter_cb;
undefined mca_quick_charge_div2_multi_voter_cb;
undefined mca_quick_charge_div4_single_voter_cb;
undefined mca_quick_charge_div4_multi_voter_cb;
undefined DAT_00101785;
undefined mca_quick_charge_chg_disable_voter_cb;
undefined mca_quick_charge_chg_en_voter_cb;
undefined delayed_work_timer_fn;
undefined mca_quick_charge_single_chg_cur_voter_cb;
undefined mca_quick_charge_multi_chg_cur_voter_cb;
undefined mca_quick_charge_monitor_work;
undefined1 mca_quick_charge_sysfs_attr_group;
undefined1 mca_quick_charge_sysfs_attrs;
pointer mca_quick_charge_sysfs_field_tbl;
undefined4 mca_quick_charge_monitor_work.last_ffc_flag;
undefined4 mca_quick_charge_check_charge_done.count;
undefined system_wq;
undefined4 mca_quick_charge_pps_ptf_work.check_mum;
undefined DAT_001010fa;
undefined1 DAT_00104a00;
pointer PTR_s_batt_para_001049f0;
undefined1 strategy_quickchg_enable_buck_charging.enable_once;
undefined1 strategy_quickchg_enable_buck_charging.disable_once;
undefined4 mca_qc_get_vbus_change_trend.ibat_now_ma_before;
undefined4 mca_qc_get_vbus_change_trend.ibatt_count;
undefined4 mca_qc_get_vbus_change_trend.vbat_now_mv_before;
undefined4 mca_qc_get_vbus_change_trend.vbatt_count;
undefined1 mca_qc_get_vbus_change_trend.ibatt_change;
undefined1 mca_qc_get_vbus_change_trend.vbatt_change;
undefined4 mca_qc_get_vbus_change_trend.decrement_count;
undefined8 mca_quick_charge_regulation.last_boost_time_ms;
undefined8 mca_quick_charge_regulation.last_buck_time_ms;
undefined4 mca_quick_charger_get_secure_cur.over_volt_count;
undefined4 mca_quick_charger_get_base_limit_cur.over_curr_count;
undefined1 mca_quick_charger_get_base_limit_cur.runSwOcp;
undefined1 mca_eu_pps_anti_disconnection_strategy.start_flag;
undefined4 mca_eu_pps_anti_disconnection_strategy.count;
undefined4 mca_eu_pps_anti_disconnection_strategy.timer_start;
undefined1 mca_eu_pps_anti_disconnection_strategy.trigger;
undefined4 mca_get_qc_vbus_tune_status.vbus_counts;
undefined4 mca_get_qc_vbus_tune_status.vbus_cp_mv_before;
pointer mca_quick_charge_info_driver;
undefined1 __this_module;

void mca_quick_charge_probe(long param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  int *piVar13;
  ulong uVar14;
  char *pcVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  ulong uVar19;
  undefined8 uVar20;
  ulong local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar10 = sp_el0;
  local_48 = *(long *)(lVar10 + 0x620);
  __mca_log_info("[mca_quick_charge]%s:%d probe begin\n","mca_quick_charge_probe",0x11a0);
  iVar5 = strategy_class_fg_ops_is_init_ok();
  if (iVar5 < 1) {
    pcVar12 = "[mca_quick_charge]%s:%d fg is not ready, wait for it\n";
    uVar20 = 0x11a3;
    goto LAB_00104f6c;
  }
  plVar9 = (long *)devm_kmalloc(param_1 + 0x10,0x838,0xdc0);
  if (plVar9 == (long *)0x0) {
    uVar8 = 0xfffffff4;
    goto LAB_00104f74;
  }
  platform_class_cp_get_chip_vendor(0,plVar9 + 0x101);
  if ((int)plVar9[0x101] == 0) {
    iVar5 = platform_class_cp_get_probe_ok(0);
    iVar6 = platform_class_cp_get_probe_ok(1);
    if (iVar6 == 0 && iVar5 == 0) goto LAB_00104a90;
    pcVar12 = "[mca_quick_charge]%s:%d cp is not ready, wait for it\n";
    pcVar15 = "mca_quick_charge_probe";
    uVar20 = 0x11b1;
LAB_001058c8:
    __mca_log_err(pcVar12,pcVar15,uVar20);
  }
  else {
LAB_00104a90:
    lVar10 = mca_find_votable("input_suspend");
    plVar9[1] = lVar10;
    if (lVar10 == 0) {
      pcVar12 = "[mca_quick_charge]%s:%d get voter fail, wait for it\n";
      uVar20 = 0x11b8;
    }
    else {
      lVar10 = mca_find_votable("buck_input");
      plVar9[2] = lVar10;
      if (lVar10 == 0) {
        pcVar12 = "[mca_quick_charge]%s:%d get buck_input voter fail, wait for it\n";
        uVar20 = 0x11bd;
      }
      else {
        lVar10 = mca_find_votable("buck_charge_curr");
        plVar9[3] = lVar10;
        if (lVar10 != 0) {
          lVar10 = *(long *)(param_1 + 0x310);
          *plVar9 = param_1 + 0x10;
          *(long **)(param_1 + 0xa8) = plVar9;
          if (lVar10 != 0) {
            mca_parse_dts_u32(lVar10,"batt_type",(long)plVar9 + 0x22c,0);
            mca_parse_dts_u32(lVar10,"cp_type",plVar9 + 0x46,0);
            mca_parse_dts_u32(lVar10,"en_buck_parallel_chg",plVar9 + 0x49,0);
            mca_parse_dts_u32(lVar10,"fv_hys_delta_mv",(long)plVar9 + 0x24c,0);
            mca_parse_dts_u32(lVar10,"curr_terminate_ratio",plVar9 + 0x4a,0x6e);
            mca_parse_dts_u32(lVar10,"min_vbat",(long)plVar9 + 0x234,0xce4);
            mca_parse_dts_u32(lVar10,"max_vbat",plVar9 + 0x47,0x1130);
            mca_parse_dts_u32(lVar10,"recharge_vbat",(long)plVar9 + 0x23c,0x10cc);
            mca_parse_dts_u32(lVar10,"die_temp_max",plVar9 + 0x48,0x7d);
            mca_parse_dts_u32(lVar10,"adp_temp_max",(long)plVar9 + 0x244,0x7d);
            mca_parse_dts_u32(lVar10,"support_mode",(long)plVar9 + 0x2d4,0);
            mca_parse_dts_u32(lVar10,"max_power",plVar9 + 0x5b,0);
            mca_parse_dts_u32(lVar10,"ui_max_power_limit",(long)plVar9 + 0x2dc,(int)plVar9[0x5b]);
            mca_parse_dts_u32(lVar10,"qc3_max_vbus_limit",(long)plVar9 + 0x2e4,0x251c);
            mca_parse_dts_u32(lVar10,"qc3_max_ibus_limit",plVar9 + 0x5e,2000);
            mca_parse_dts_u32(lVar10,"qc3p5_max_vbus_limit",plVar9 + 0x5d,10000);
            mca_parse_dts_u32(lVar10,"qc3p5_max_ibus_limit",(long)plVar9 + 0x2f4,2000);
            mca_parse_dts_u32(lVar10,"qc3_ibat_max_limit",(long)plVar9 + 0x2ec,4000);
            mca_parse_dts_u32(lVar10,"qc3p5_ibat_max_limit",plVar9 + 0x5f,4000);
            mca_parse_dts_u32(lVar10,"qc_normal_charge_fv",plVar9 + 0x62,0x1158);
            mca_parse_dts_u32(lVar10,"qc_taper_fcc_thr",(long)plVar9 + 0x2fc,0x9c4);
            mca_parse_dts_u32(lVar10,"qc_taper_soc_thr",plVar9 + 0x60,100);
            mca_parse_dts_u32(lVar10,"pps_taper_fcc_thr",(long)plVar9 + 0x304,0x9c4);
            mca_parse_dts_u32(lVar10,"pps_middle_taper_fcc_thr",plVar9 + 0x61,
                              *(undefined4 *)((long)plVar9 + 0x304));
            mca_parse_dts_u32(lVar10,"pps_high_taper_fcc_thr",(long)plVar9 + 0x30c,
                              *(undefined4 *)((long)plVar9 + 0x304));
            mca_parse_dts_u32(lVar10,"qc3_taper_vol_hys",(long)plVar9 + 0x314,0x1e);
            mca_parse_dts_u32(lVar10,"qc3p5_taper_vol_hys",plVar9 + 99,0x14);
            mca_parse_dts_u32(lVar10,"pps_taper_vol_hys",(long)plVar9 + 0x31c,10);
            mca_parse_dts_u32(lVar10,"hardware_cv",(long)plVar9 + 0x324,0);
            mca_parse_dts_u32(lVar10,"support_curr_monitor",(long)plVar9 + 0x7a4,0);
            mca_parse_dts_u32(lVar10,"curr_monitor_time_s",plVar9 + 0xf5,0);
            mca_parse_dts_u32(lVar10,"cp_switch_pmic_th",(long)plVar9 + 0x7ac,0x5dc);
            mca_parse_dts_u32(lVar10,"quick_chg_fv_hys",plVar9 + 0xf6,1);
            mca_parse_dts_u32(lVar10,"max_vbat_threshold",(long)plVar9 + 0x804,5000);
            lVar11 = of_find_property(lVar10,"has-global-batt-para",0);
            *(uint *)(plVar9 + 0x65) = (uint)(lVar11 != 0);
            lVar11 = of_find_property(lVar10,"support-base-flip",0);
            *(uint *)((long)plVar9 + 0x7c4) = (uint)(lVar11 != 0);
            lVar11 = of_find_property(lVar10,"support_cancel_compensation",0);
            *(bool *)(plVar9 + 0x100) = lVar11 != 0;
            lVar11 = of_find_property(lVar10,"pmic-chg-need-fixed-volt",0);
            local_100 = (ulong)local_100._4_4_ << 0x20;
            local_110 = 0;
            local_108 = 0;
            *(bool *)((long)plVar9 + 0x834) = lVar11 != 0;
            iVar5 = mca_parse_dts_u32_array(lVar10,"div_delta_volt",&local_108,3);
            if (iVar5 == 0) {
              *(undefined4 *)(plVar9 + 0x4e) = (undefined4)local_100;
              plVar9[0x4d] = local_108;
              uVar8 = (undefined4)plVar9[0x4e];
              uVar17 = (undefined4)plVar9[0x4d];
              uVar18 = *(undefined4 *)((long)plVar9 + 0x26c);
            }
            else {
              uVar8 = 500;
              uVar18 = 300;
              *(undefined4 *)(plVar9 + 0x4e) = 500;
              uVar17 = 300;
              plVar9[0x4d] = 0x12c0000012c;
            }
            __mca_log_info("[mca_quick_charge]%s:%d div_delta_volt %d %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xd65,uVar17,uVar18,uVar8);
            iVar5 = mca_parse_dts_u32_array(lVar10,"div_delta_ibat",&local_108,3);
            if (iVar5 == 0) {
              *(undefined4 *)((long)plVar9 + 0x264) = (undefined4)local_100;
              *(ulong *)((long)plVar9 + 0x25c) = local_108;
              uVar8 = *(undefined4 *)((long)plVar9 + 0x264);
              uVar17 = *(undefined4 *)((long)plVar9 + 0x25c);
              uVar18 = (undefined4)plVar9[0x4c];
            }
            else {
              uVar8 = 200;
              uVar18 = 200;
              *(undefined4 *)((long)plVar9 + 0x264) = 200;
              uVar17 = 200;
              *(ulong *)((long)plVar9 + 0x25c) = 0xc8000000c8;
            }
            __mca_log_info("[mca_quick_charge]%s:%d div_delta_ibat %d %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xd70,uVar17,uVar18,uVar8);
            iVar5 = mca_parse_dts_u32_array(lVar10,"div_single_curr",&local_108,3);
            if (iVar5 == 0) {
              *(ulong *)((long)plVar9 + 0x274) = local_108;
              *(undefined4 *)((long)plVar9 + 0x27c) = (undefined4)local_100;
              if ((int)plVar9[0x49] != 0) {
                piVar13 = (int *)mca_get_hwid_info();
                if (piVar13 == (int *)0x0) {
                  __mca_log_err("[mca_quick_charge]%s:%d get hwid info failed\n",
                                "mca_quick_charge_is_en_buck_hwid",0x8c7);
                  uVar8 = 19000;
                  goto LAB_00105080;
                }
                if (*piVar13 == 3) {
                  iVar5 = piVar13[7];
                  uVar8 = 19000;
                  if (iVar5 < 0x100000) {
                    if (((iVar5 - 0x10000U < 4) && (iVar5 - 0x10000U != 1)) || (iVar5 == 1))
                    goto LAB_00105080;
                  }
                  else if ((iVar5 - 0x100000U < 2) || (iVar5 == 0x110000)) goto LAB_00105080;
                }
              }
            }
            else {
              *(ulong *)((long)plVar9 + 0x274) = 0x2ee000001388;
              uVar8 = 14000;
LAB_00105080:
              *(undefined4 *)((long)plVar9 + 0x27c) = uVar8;
            }
            __mca_log_info("[mca_quick_charge]%s:%d div_single_curr %d %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xd80,
                           *(undefined4 *)((long)plVar9 + 0x274),(int)plVar9[0x4f],
                           *(undefined4 *)((long)plVar9 + 0x27c));
            iVar5 = mca_parse_dts_u32_array(lVar10,"buck_icl_fcc_curr",&local_110,2);
            if (iVar5 == 0) {
              uVar19 = local_110 >> 0x20;
              *(ulong *)((long)plVar9 + 0x254) = local_110;
              uVar14 = local_110;
            }
            else {
              uVar19 = 0;
              *(ulong *)((long)plVar9 + 0x254) = 0;
              uVar14 = 0;
            }
            __mca_log_info("[mca_quick_charge]%s:%d buck_icl_fcc_curr %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xd89,uVar14,uVar19);
            iVar5 = mca_parse_dts_u32_array(lVar10,"div_max_curr",&local_108,3);
            if (iVar5 == 0) {
              uVar19 = local_108 >> 0x20;
              plVar9[0x50] = local_108;
              uVar14 = local_108;
              uVar8 = (undefined4)local_100;
            }
            else {
              uVar19 = (ulong)*(uint *)(plVar9 + 0x4f);
              *(uint *)(plVar9 + 0x50) = *(uint *)((long)plVar9 + 0x274);
              *(uint *)((long)plVar9 + 0x284) = *(uint *)(plVar9 + 0x4f);
              uVar14 = (ulong)*(uint *)((long)plVar9 + 0x274);
              uVar8 = *(undefined4 *)((long)plVar9 + 0x27c);
            }
            *(undefined4 *)(plVar9 + 0x51) = uVar8;
            __mca_log_info("[mca_quick_charge]%s:%d div_delta_volt %d %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xd93,uVar14,uVar19);
            iVar5 = mca_parse_dts_u32_array(lVar10,"multi_ibus_th",&local_108,3);
            if (iVar5 == 0) {
              *(undefined4 *)(plVar9 + 0x54) = (undefined4)local_100;
              plVar9[0x53] = local_108;
              uVar8 = (undefined4)plVar9[0x54];
              uVar17 = (undefined4)plVar9[0x53];
              uVar18 = *(undefined4 *)((long)plVar9 + 0x29c);
            }
            else {
              uVar8 = 0x5dc;
              uVar18 = 0x5dc;
              *(undefined4 *)(plVar9 + 0x54) = 0x5dc;
              uVar17 = 0x5dc;
              plVar9[0x53] = 0x5dc000005dc;
            }
            __mca_log_info("[mca_quick_charge]%s:%d multi_ibus_th %d %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xd9e,uVar17,uVar18,uVar8);
            iVar5 = mca_parse_dts_u32_array(lVar10,"again_multi_ibus_th",&local_108,3);
            if (iVar5 == 0) {
              *(undefined4 *)((long)plVar9 + 0x2ac) = (undefined4)local_100;
              *(ulong *)((long)plVar9 + 0x2a4) = local_108;
              uVar8 = *(undefined4 *)((long)plVar9 + 0x2ac);
              uVar17 = *(undefined4 *)((long)plVar9 + 0x2a4);
              uVar18 = (undefined4)plVar9[0x55];
            }
            else {
              uVar8 = 0xaf0;
              uVar18 = 0xaf0;
              *(undefined4 *)((long)plVar9 + 0x2ac) = 0xaf0;
              uVar17 = 0xaf0;
              *(ulong *)((long)plVar9 + 0x2a4) = 0xaf000000af0;
            }
            __mca_log_info("[mca_quick_charge]%s:%d again_multi_ibus_th %d %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xda9,uVar17,uVar18,uVar8);
            iVar5 = mca_parse_dts_u32_array(lVar10,"ibus_inc_hysteresis",&local_108,3);
            if (iVar5 == 0) {
              *(undefined4 *)(plVar9 + 0x57) = (undefined4)local_100;
              plVar9[0x56] = local_108;
              uVar8 = (undefined4)plVar9[0x57];
              uVar17 = (undefined4)plVar9[0x56];
              uVar18 = *(undefined4 *)((long)plVar9 + 0x2b4);
            }
            else {
              uVar8 = 200;
              uVar18 = 200;
              *(undefined4 *)(plVar9 + 0x57) = 200;
              uVar17 = 200;
              plVar9[0x56] = 0xc8000000c8;
            }
            __mca_log_info("[mca_quick_charge]%s:%d ibus_inc_hysteresis %d %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xdb4,uVar17,uVar18,uVar8);
            iVar5 = mca_parse_dts_u32_array(lVar10,"ibus_dec_hysteresis",&local_108,3);
            if (iVar5 == 0) {
              *(undefined4 *)((long)plVar9 + 0x2c4) = (undefined4)local_100;
              *(ulong *)((long)plVar9 + 700) = local_108;
              uVar8 = *(undefined4 *)((long)plVar9 + 0x2c4);
              uVar17 = *(undefined4 *)((long)plVar9 + 700);
              uVar18 = (undefined4)plVar9[0x58];
            }
            else {
              uVar8 = 200;
              uVar18 = 200;
              *(undefined4 *)((long)plVar9 + 0x2c4) = 200;
              uVar17 = 200;
              *(ulong *)((long)plVar9 + 700) = 0xc8000000c8;
            }
            __mca_log_info("[mca_quick_charge]%s:%d ibus_dec_hysteresis %d %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xdbf,uVar17,uVar18,uVar8);
            iVar5 = mca_parse_dts_u32_array(lVar10,"open_path_th",&local_108,3);
            if (iVar5 == 0) {
              *(undefined4 *)((long)plVar9 + 0x294) = (undefined4)local_100;
              *(ulong *)((long)plVar9 + 0x28c) = local_108;
              uVar8 = *(undefined4 *)((long)plVar9 + 0x294);
              uVar17 = *(undefined4 *)((long)plVar9 + 0x28c);
              uVar18 = (undefined4)plVar9[0x52];
            }
            else {
              uVar8 = 300;
              uVar18 = 300;
              *(undefined4 *)((long)plVar9 + 0x294) = 300;
              uVar17 = 300;
              *(ulong *)((long)plVar9 + 0x28c) = 0x12c0000012c;
            }
            __mca_log_info("[mca_quick_charge]%s:%d open_path_th %d %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xdca,uVar17,uVar18,uVar8);
            iVar5 = mca_parse_dts_u32_array(lVar10,"ibus_compensation",&local_108,3);
            if (iVar5 == 0) {
              *(undefined4 *)(plVar9 + 0x5a) = (undefined4)local_100;
              plVar9[0x59] = local_108;
              uVar8 = (undefined4)plVar9[0x5a];
              uVar17 = (undefined4)plVar9[0x59];
              uVar18 = *(undefined4 *)((long)plVar9 + 0x2cc);
            }
            else {
              uVar8 = 0;
              uVar18 = 0;
              uVar17 = 0;
              plVar9[0x59] = 0;
              *(undefined4 *)(plVar9 + 0x5a) = 0;
            }
            __mca_log_info("[mca_quick_charge]%s:%d ibus_compensation: %d %d %d\n",
                           "mca_quick_charge_parse_chg_mode_info",0xdd5,uVar17,uVar18,uVar8);
            lVar11 = of_find_property(lVar10,"support-cp-mode-switch",0);
            *(bool *)((long)plVar9 + 0x80c) = lVar11 != 0;
            if (lVar11 == 0) {
              uVar16 = 0;
            }
            else {
              iVar5 = mca_parse_dts_u32_array
                                (lVar10,"cp-mode-switch-threshold",(long)plVar9 + 0x81c,6);
              if (iVar5 == 0) {
                uVar16 = *(undefined1 *)((long)plVar9 + 0x80c);
              }
              else {
                uVar16 = 0;
                *(undefined1 *)((long)plVar9 + 0x80c) = 0;
              }
            }
            __mca_log_info("[mca_quick_charge]%s:%d support_mode_switch: %d, threshold: [%d %d] [%d %d] [%d %d]\n"
                           ,"mca_quick_charge_parse_chg_mode_info",0xde2,uVar16,
                           *(undefined4 *)((long)plVar9 + 0x81c),(int)plVar9[0x104],
                           *(undefined4 *)((long)plVar9 + 0x824),(int)plVar9[0x105],
                           *(undefined4 *)((long)plVar9 + 0x82c),(int)plVar9[0x106]);
            local_58 = 0;
            uStack_50 = 0;
            local_68 = 0;
            uStack_60 = 0;
            local_78 = 0;
            uStack_70 = 0;
            local_88 = 0;
            uStack_80 = 0;
            local_98 = 0;
            uStack_90 = 0;
            local_a8 = 0;
            local_a0 = 0;
            local_b8 = 0;
            local_b0 = 0;
            local_c8 = 0;
            local_c0 = 0;
            local_d8 = 0;
            local_d0 = 0;
            local_e8 = 0;
            local_e0 = 0;
            local_f8 = 0;
            local_f0 = 0;
            local_108 = 0;
            local_100 = 0;
            uVar7 = mca_parse_dts_string_array
                              (*(undefined8 *)(*plVar9 + 0x300),"vstep_para",&local_108,0x10,3);
            if (2 < (int)uVar7) {
              lVar10 = 0;
              do {
                if (lVar10 == 0xc0) goto LAB_00105afc;
                puVar2 = (undefined4 *)((long)&local_108 + lVar10);
                puVar1 = (undefined4 *)((long)plVar9 + lVar10 + 0x338);
                uVar8 = *(undefined4 *)((long)&local_108 + lVar10 + 4);
                uVar17 = *(undefined4 *)((long)&local_100 + lVar10);
                lVar10 = lVar10 + 0xc;
                puVar1[-2] = *puVar2;
                puVar1[-1] = uVar8;
                *puVar1 = uVar17;
              } while (((ulong)uVar7 / 3) * 0xc - lVar10 != 0);
            }
            iVar5 = mca_quick_charge_parse_batt_info(plVar9,0);
            if (*(int *)((long)plVar9 + 0x7c4) != 0) {
              __mca_log_err("[mca_quick_charge]%s:%d parse mode for paraller batt\n",
                            "mca_quick_charge_parse_dt",0xe52);
              iVar5 = mca_quick_charge_parse_batt_info(plVar9,*(undefined4 *)((long)plVar9 + 0x22c))
              ;
            }
            uVar20 = *(undefined8 *)(*plVar9 + 0x300);
            local_a0 = 0;
            local_98 = 0;
            local_b0 = 0;
            local_a8 = 0;
            local_c0 = 0;
            local_b8 = 0;
            local_d0 = 0;
            local_c8 = 0;
            local_e0 = 0;
            local_d8 = 0;
            local_f0 = 0;
            local_e8 = 0;
            local_100 = 0;
            local_f8 = 0;
            local_108 = 0;
            mca_parse_dts_u32(uVar20,"support_cp_vfc",plVar9 + 0x86,0);
            if ((int)plVar9[0x86] == 0) {
              __mca_log_err("[mca_quick_charge]%s:%d not support cp vfc\n",
                            "mca_quick_charge_parse_vfc_info",0xded);
            }
            else {
              uVar7 = mca_parse_dts_string_array(uVar20,"vfc_iout_fsw_map",&local_108,0xf,2);
              if ((int)uVar7 < 0) {
                __mca_log_err("[mca_quick_charge]%s:%d parse vfc_iout_fsw_map failed\n",
                              "mca_quick_charge_parse_vfc_info",0xdf4);
              }
              else {
                uVar3 = uVar7 >> 1;
                *(uint *)((long)plVar9 + 0x434) = uVar3;
                if (1 < uVar7) {
                  if (uVar3 < 2) {
                    uVar3 = 1;
                  }
                  lVar10 = 0;
                  do {
                    if (lVar10 == 0x78) {
LAB_00105afc:
                    // WARNING: Does not return
                      pcVar4 = (code *)SoftwareBreakpoint(0x5512,0x105b00);
                      (*pcVar4)();
                    }
                    puVar2 = (undefined4 *)((long)plVar9 + lVar10 + 0x43c);
                    lVar11 = lVar10 + 8;
                    uVar8 = *(undefined4 *)((long)&local_108 + lVar10 + 4);
                    puVar2[-1] = *(undefined4 *)((long)&local_108 + lVar10);
                    *puVar2 = uVar8;
                    lVar10 = lVar11;
                  } while ((ulong)uVar3 << 3 != lVar11);
                }
              }
            }
            if (iVar5 != 0) {
              __mca_log_err("[mca_quick_charge]%s:%d parst dts failed, ret: %d\n",
                            "mca_quick_charge_probe",0x11ca,iVar5);
              uVar8 = 0xfffffdfb;
              if (iVar5 == -1) {
                uVar8 = 0xffffffff;
              }
              goto LAB_00104f74;
            }
            uVar14 = mca_create_votable("div1_single",0,mca_quick_charge_div1_single_voter_cb,0,
                                        plVar9);
            plVar9[0x3a] = uVar14;
            if (uVar14 < 0xfffffffffffff001) {
              uVar14 = mca_create_votable("div1_multi",0,mca_quick_charge_div1_multi_voter_cb,0,
                                          plVar9);
              plVar9[0x3b] = uVar14;
              if (uVar14 < 0xfffffffffffff001) {
                uVar14 = mca_create_votable("div2_single",0,mca_quick_charge_div2_single_voter_cb,0,
                                            plVar9);
                plVar9[0x3c] = uVar14;
                if (uVar14 < 0xfffffffffffff001) {
                  uVar14 = mca_create_votable("div2_multi",0,mca_quick_charge_div2_multi_voter_cb,0,
                                              plVar9);
                  plVar9[0x3d] = uVar14;
                  if (uVar14 < 0xfffffffffffff001) {
                    uVar14 = mca_create_votable("div4_single",0,
                                                mca_quick_charge_div4_single_voter_cb,0,plVar9);
                    plVar9[0x3e] = uVar14;
                    if (uVar14 < 0xfffffffffffff001) {
                      uVar14 = mca_create_votable("div4_multi",0,
                                                  mca_quick_charge_div4_multi_voter_cb,0,plVar9);
                      plVar9[0x3f] = uVar14;
                      if (uVar14 < 0xfffffffffffff001) {
                        uVar14 = mca_create_votable("quick_chg_disable",2,
                                                    mca_quick_charge_chg_disable_voter_cb,0,plVar9);
                        plVar9[0x40] = uVar14;
                        if (uVar14 < 0xfffffffffffff001) {
                          uVar14 = mca_create_votable("quick_chg_en",3,
                                                      mca_quick_charge_chg_en_voter_cb,1,plVar9);
                          plVar9[0x41] = uVar14;
                          if (uVar14 < 0xfffffffffffff001) {
                            uVar14 = mca_create_votable("single_chg_cur",0,
                                                        mca_quick_charge_single_chg_cur_voter_cb,0,
                                                        plVar9);
                            plVar9[0x42] = uVar14;
                            if (uVar14 < 0xfffffffffffff001) {
                              uVar14 = mca_create_votable("multi_chg_cur",0,
                                                          mca_quick_charge_multi_chg_cur_voter_cb,0,
                                                          plVar9);
                              plVar9[0x43] = uVar14;
                              if (uVar14 < 0xfffffffffffff001) {
                                lVar10 = mca_find_votable("smartchg_delta_ichg");
                                if (lVar10 != 0) {
                                  uVar8 = mca_get_effective_result();
                                  *(undefined4 *)((long)plVar9 + 0x224) = uVar8;
                                }
                                __mca_log_info("[mca_quick_charge]%s:%d create voter success\n",
                                               "mca_quick_charge_create_voter",0x1045);
                                *(undefined4 *)(plVar9 + 0xf0) = 1;
                                *(undefined4 *)((long)plVar9 + 0x4b4) =
                                     *(undefined4 *)((long)plVar9 + 0x2d4);
                                *(undefined4 *)(plVar9 + 0xe4) = 1;
                                *(undefined4 *)((long)plVar9 + 0x72c) = 1;
                                plVar9[0xe7] = 0x100000001;
                                *(undefined4 *)(plVar9 + 0xe8) = 1;
                                plVar9[0xe6] = 0x100000001;
                                *(undefined8 *)((long)plVar9 + 0x744) = 0x100000001;
                                *(undefined4 *)((long)plVar9 + 0x74c) = 1;
                                plVar9[0xea] = 0x100000001;
                                *(undefined4 *)(plVar9 + 0xeb) = 1;
                                mca_quick_charge_create_group(*plVar9);
                                __mutex_init(plVar9 + 0xfa,"&info->data_lock",0x100000);
                                plVar9[4] = 0xfffffffe0;
                                plVar9[5] = (long)(plVar9 + 5);
                                plVar9[6] = (long)(plVar9 + 5);
                                plVar9[7] = (long)mca_quick_charge_monitor_work;
                                init_timer_key(plVar9 + 10,&delayed_work_timer_fn,0x200000,0,0);
                                plVar9[0x15] = 0xfffffffe0;
                                plVar9[0x16] = (long)(plVar9 + 0x16);
                                plVar9[0x17] = (long)(plVar9 + 0x16);
                                plVar9[0x18] = (long)mca_quick_charge_pps_ptf_work;
                                init_timer_key(plVar9 + 0x1b,&delayed_work_timer_fn,0x200000,0,0);
                                plVar9[0x26] = 0xfffffffe0;
                                plVar9[0x27] = (long)(plVar9 + 0x27);
                                plVar9[0x28] = (long)(plVar9 + 0x27);
                                plVar9[0x29] = (long)mca_quick_charge_vfc_work;
                                init_timer_key(plVar9 + 0x2c,&delayed_work_timer_fn,0x200000,0,0);
                                mca_strategy_ops_register
                                          (1,mca_quick_charge_process_event,
                                           mca_quick_charge_get_status,0,plVar9);
                                DAT_001001b8 = plVar9;
                                mca_charge_if_ops_register();
                                DAT_00100228 = plVar9;
                                mca_smartchg_if_ops_register();
                                plVar9[0x37] = (long)mca_quick_charge_shutdown;
                                *(undefined4 *)(plVar9 + 0x39) = 0xff;
                                iVar5 = register_reboot_notifier(plVar9 + 0x37);
                                if (iVar5 < 0) {
                                  __mca_log_err("[mca_quick_charge]%s:%d register reboot notify failed\n"
                                                ,"mca_quick_charge_probe",0x11e5);
                                }
                                __mca_log_err("[mca_quick_charge]%s:%d probe end\n",
                                              "mca_quick_charge_probe",0x11e6);
                                uVar8 = 0;
                                goto LAB_00104f74;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            pcVar12 = "[mca_quick_charge]%s:%d init voter failed\n";
            pcVar15 = "mca_quick_charge_create_voter";
            uVar20 = 0x104a;
            goto LAB_001058c8;
          }
          _printk(&DAT_00101785);
          __mca_log_err("[mca_quick_charge]%s:%d parst dts failed, ret: %d\n",
                        "mca_quick_charge_probe",0x11ca,0xffffffea);
          goto LAB_00104f70;
        }
        pcVar12 = "[mca_quick_charge]%s:%d get buck_charge_curr voter fail, wait for it\n";
        uVar20 = 0x11c2;
      }
    }
LAB_00104f6c:
    __mca_log_info(pcVar12,"mca_quick_charge_probe",uVar20);
  }
LAB_00104f70:
  uVar8 = 0xfffffdfb;
LAB_00104f74:
  lVar10 = sp_el0;
  if (*(long *)(lVar10 + 0x620) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar8);
}



undefined8 mca_quick_charge_remove(long param_1)

{
  mca_sysfs_remove_link_group
            ("charger","quick_charge",param_1 + 0x10,&mca_quick_charge_sysfs_attr_group);
  return 0;
}



void mca_quick_charge_create_group(undefined8 param_1)

{
  mca_sysfs_init_attrs(&mca_quick_charge_sysfs_attrs,&mca_quick_charge_sysfs_field_tbl,9);
  mca_sysfs_create_link_group("charger","quick_charge",param_1,&mca_quick_charge_sysfs_attr_group);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void mca_quick_charge_monitor_work(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined8 uVar14;
  int *piVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  char local_68 [4];
  char local_64 [4];
  char local_60 [4];
  int local_5c;
  long local_58;
  
  lVar2 = sp_el0;
  lVar17 = param_1 + -0x20;
  local_58 = *(long *)(lVar2 + 0x620);
  iVar10 = strategy_class_fg_is_chip_ok();
  if (iVar10 == 0) {
    pcVar12 = "[mca_quick_charge]%s:%d fg i2c error, exit quick charging\n";
    pcVar13 = "mca_quick_charge_monitor_work";
    uVar14 = 0xada;
LAB_001060f8:
    __mca_log_info(pcVar12,pcVar13,uVar14);
  }
  else {
    if ((*(int *)(param_1 + 0x410) != 0) && (lVar17 != 0)) {
      if (0x13 < *(uint *)(param_1 + 0x6ec)) goto LAB_00106388;
      lVar2 = param_1 + (ulong)*(uint *)(param_1 + 0x6ec) * 4;
      iVar10 = *(int *)(param_1 + 0x580);
      *(int *)(param_1 + 0x6f0) = *(int *)(param_1 + 0x6f0) - *(int *)(lVar2 + 0x698);
      *(int *)(lVar2 + 0x698) = iVar10;
      uVar1 = *(int *)(param_1 + 0x6f0) + iVar10;
      *(uint *)(param_1 + 0x6f0) = uVar1;
      uVar16 = 0x14;
      if (*(int *)(param_1 + 0x6e8) + 1 < 0x14) {
        uVar16 = *(int *)(param_1 + 0x6e8) + 1;
      }
      uVar6 = 0;
      if (uVar16 != 0) {
        uVar6 = uVar1 / uVar16;
      }
      *(uint *)(param_1 + 0x6e8) = uVar16;
      *(int *)(param_1 + 0x6ec) = (*(int *)(param_1 + 0x6ec) + 1) % 0x14;
      *(uint *)(param_1 + 0x6f4) = uVar6;
      __mca_log_info("[mca_quick_charge]%s:%d push ibus: %d, index: %d, count: %d, sum: %d, avg: %d"
                     ,"mca_quick_charge_ibus_queue_push",0xace);
    }
    if (*(int *)(param_1 + 0x210) == 0) {
      piVar15 = *(int **)(param_1 + 0x590);
      iVar10 = *piVar15;
    }
    else if (*(int *)(param_1 + 0x210) == 1) {
      piVar15 = *(int **)(param_1 + 0x590);
      iVar10 = piVar15[1];
    }
    else {
      piVar15 = *(int **)(param_1 + 0x590);
      iVar10 = 0;
    }
    __mca_log_info("[mca_quick_charge]%s:%d info->thermal_cur: %d %d\n",
                   "mca_quick_charge_judge_thermal_vote",0x40a,*piVar15,piVar15[1]);
    if ((0 < iVar10) && (iVar10 < *(int *)(param_1 + 0x78c))) {
      pcVar12 = "[mca_quick_charge]%s:%d skip cp for thermal";
      pcVar13 = "mca_quick_charge_judge_thermal_vote";
      uVar14 = 0x40c;
      goto LAB_001060f8;
    }
    if (*(char *)(param_1 + 0x2c0) == '\0') {
      local_5c = (uint)local_5c._1_3_ << 8;
      local_60[0] = '\0';
      local_64[0] = '\0';
      local_68[0] = '\0';
      if (*(int *)(param_1 + 0x4dc) == 2) {
        platform_class_cp_get_charging_enabled(0,&local_5c);
        platform_class_cp_get_charging_enabled(1,local_60);
        if (((char)local_5c == '\0') || (iVar10 = 0, local_60[0] == '\0')) {
          __mca_log_err("[mca_quick_charge]%s:%d cp work abnormal, master %d slave %d\n",
                        "mca_quick_charge_is_charge_abnormal",0xa0a);
          *(int *)(param_1 + 0x4c0) = *(int *)(param_1 + 0x4c0) + 1;
          lVar2 = 0x4c4;
          if ((char)local_5c != '\0') {
            lVar2 = 0x4c8;
          }
          *(int *)(param_1 + lVar2) = *(int *)(param_1 + lVar2) + 1;
          platform_class_cp_dump_register(0);
          platform_class_cp_dump_register(1);
          goto LAB_00105f8c;
        }
      }
      else {
        platform_class_cp_get_charging_enabled(*(int *)(param_1 + 0x4dc),&local_5c);
        if ((char)local_5c == '\0') {
          __mca_log_err("[mca_quick_charge]%s:%d cp work abnormal, role %d enbale %d\n",
                        "mca_quick_charge_is_charge_abnormal",0xa1b,*(undefined4 *)(param_1 + 0x4dc)
                        ,0);
          platform_class_cp_dump_register(0);
          *(int *)(param_1 + 0x4c0) = *(int *)(param_1 + 0x4c0) + 1;
          if (3 < *(uint *)(param_1 + 0x4dc)) {
LAB_00106388:
                    // WARNING: Does not return
            pcVar9 = (code *)SoftwareBreakpoint(0x5512,0x10638c);
            (*pcVar9)();
          }
          lVar2 = lVar17 + (ulong)*(uint *)(param_1 + 0x4dc) * 4;
          *(int *)(lVar2 + 0x4e4) = *(int *)(lVar2 + 0x4e4) + 1;
        }
        else {
          iVar10 = *(int *)(param_1 + 0x20c);
          platform_fg_ops_get_error_state(0,local_64);
          if (iVar10 < 1) {
            if (local_64[0] == '\0') goto LAB_00106298;
            __mca_log_err("[mca_quick_charge]%s:%d fg work abnormal, fg_err %d\n",
                          "mca_quick_charge_is_charge_abnormal",0xa2d,1);
          }
          else {
            platform_fg_ops_get_error_state(1,local_68);
            if (local_64[0] == '\0' && local_68[0] == '\0') {
LAB_00106298:
              iVar10 = 0;
              goto LAB_00105f90;
            }
            __mca_log_err("[mca_quick_charge]%s:%d fg work abnormal, fg_err %d fg_err_slave %d\n",
                          "mca_quick_charge_is_charge_abnormal",0xa28);
          }
        }
LAB_00105f8c:
        iVar10 = -1;
      }
LAB_00105f90:
      iVar11 = *(int *)(param_1 + 0x5a8);
      iVar18 = *(int *)(param_1 + 0x2e4);
      iVar4 = *(int *)(param_1 + 0x200);
      if (iVar11 < 0) {
        iVar11 = iVar11 + 1;
      }
      iVar3 = **(int **)(param_1 + 0x670);
      iVar5 = *(int *)(*(long *)(*(int **)(param_1 + 0x670) + 4) + (long)(iVar11 >> 1) * 0xc);
      local_5c = 0;
      if (*(int *)(param_1 + 0x304) != 0) {
        strategy_class_fg_ops_get_temperature(&local_5c);
        iVar7 = local_5c / 10;
        if (local_5c - 300U < 100) {
          iVar18 = *(int *)(param_1 + 0x2e8);
        }
        else if (399 < local_5c) {
          iVar18 = *(int *)(param_1 + 0x2ec);
        }
        local_5c = iVar7;
        if (iVar11 >> 1 == iVar3 + -1) {
          iVar11 = *(int *)(param_1 + 0x578);
          iVar3 = *(int *)(param_1 + 0x554);
          iVar5 = iVar5 - (iVar4 + *(int *)(param_1 + 0x2fc) + *(int *)(param_1 + 0x790));
          __mca_log_info("[mca_quick_charge]%s:%d check if goto hw taper vbat: %d, vbat_th: %d, ibat: %d, ibat_th: %d, count: %d, quick_chg_fv_hys: %d\n"
                         ,"mca_check_if_goto_hw_taper",0x110,iVar3,iVar5,iVar11,iVar18,
                         *(undefined4 *)(param_1 + 0x300),*(int *)(param_1 + 0x790));
          if ((iVar3 < iVar5) || (iVar18 <= iVar11)) goto LAB_001060c4;
          iVar11 = *(int *)(param_1 + 0x300);
          *(int *)(param_1 + 0x300) = iVar11 + 1;
          if (3 < iVar11) {
            bVar8 = true;
            *(undefined1 *)(param_1 + 0x30c) = 1;
            __mca_log_info("[mca_quick_charge]%s:%d pps taper done\n","mca_check_if_goto_hw_taper",
                           0x115);
            goto joined_r0x001060b0;
          }
        }
      }
LAB_001060b8:
      bVar8 = false;
    }
    else {
      local_5c = (uint)local_5c._1_3_ << 8;
      platform_class_cp_get_charging_enabled(0,&local_5c);
      iVar10 = 0;
      if ((char)local_5c == '\0') {
        __mca_log_err("[mca_quick_charge]%s:%d cp work abnormal, enbale %d\n",
                      "mca_qc_quick_charge_is_charge_abnormal",0xa3b,0);
        iVar10 = -1;
        *(int *)(param_1 + 0x4c0) = *(int *)(param_1 + 0x4c0) + 1;
        *(int *)(param_1 + 0x4c4) = *(int *)(param_1 + 0x4c4) + 1;
      }
      iVar11 = *(int *)(param_1 + 0x54c);
      lVar2 = 0x2f8;
      if (*(int *)(param_1 + 0x4b0) != 8) {
        lVar2 = 0x2f4;
      }
      iVar4 = *(int *)(param_1 + lVar2);
      *(int *)(param_1 + 0x2f0) = iVar11;
      iVar4 = iVar11 + ~(iVar4 + *(int *)(param_1 + 0x200));
      __mca_log_info("[mca_quick_charge]%s:%d qc_normal_charge_fv_max_mv: %d, vbat_th:%d\n",
                     "mca_qc_check_if_goto_taper",0xe4,iVar11,iVar4);
      if (((iVar4 < *(int *)(param_1 + 0x554)) &&
          (*(int *)(param_1 + 0x578) < *(int *)(param_1 + 0x2dc))) ||
         (iVar11 = strategy_class_fg_ops_get_soc(), *(int *)(param_1 + 0x2e0) < iVar11)) {
        iVar11 = *(int *)(param_1 + 0x300);
        *(int *)(param_1 + 0x300) = iVar11 + 1;
        if (3 < iVar11) {
          pcVar12 = "[mca_quick_charge]%s:%d qc taper done\n";
          pcVar13 = "mca_qc_check_if_goto_taper";
          uVar14 = 0xeb;
          *(undefined1 *)(param_1 + 0x30c) = 1;
          goto LAB_001060f8;
        }
        goto LAB_001060b8;
      }
LAB_001060c4:
      bVar8 = false;
      *(undefined4 *)(param_1 + 0x300) = 0;
    }
joined_r0x001060b0:
    if ((iVar10 == 0) && (!bVar8)) {
      iVar10 = mca_quick_charge_can_tbat_do_charge(lVar17,*(undefined1 *)(param_1 + 0x6fd));
      if (iVar10 == 0) {
        if (*(int *)(param_1 + 0x7a4) != 0) {
          iVar10 = mca_quick_get_parallel_volt_para(lVar17,0);
          iVar11 = mca_quick_get_parallel_volt_para(lVar17,1);
          if (iVar11 != 0 || iVar10 != 0) {
            __mca_log_err("[mca_quick_charge]%s:%d get_parallel_volt_para fail\n",
                          "mca_quick_charge_monitor_work",0xaf9);
            goto LAB_001060fc;
          }
        }
        mca_quick_charge_select_stage(lVar17);
        if (*(int *)(param_1 + 0x5b8) != mca_quick_charge_monitor_work_last_ffc_flag) {
          strategy_class_fg_set_fastcharge(*(int *)(param_1 + 0x5b8) != 0);
        }
        if (*(int *)(param_1 + 0x304) == 0) {
          piVar15 = (int *)(*(long *)(*(int **)(param_1 + 0x670) + 4) +
                           (long)(**(int **)(param_1 + 0x670) + -1) * 0xc);
          iVar10 = *(int *)(param_1 + 0x200);
          iVar11 = *(int *)(param_1 + 0x22c);
          iVar4 = *piVar15;
          iVar18 = piVar15[2];
          piVar15 = (int *)mca_get_hwid_info();
          if (iVar4 - (iVar10 + iVar11) <= *(int *)(param_1 + 0x554)) {
            iVar10 = *(int *)(param_1 + 0x230) + -10;
            if (iVar18 < 0xbb9) {
              iVar10 = *(int *)(param_1 + 0x230);
            }
            if (*(int *)(param_1 + 0x564) <= (iVar10 * iVar18) / 100) {
              mca_quick_charge_check_charge_done_count =
                   mca_quick_charge_check_charge_done_count + 1;
              if (mca_quick_charge_check_charge_done_count < 6) goto LAB_00106274;
              *(undefined4 *)(param_1 + 0x4b4) = 2;
              if ((*(int *)(param_1 + 0x5b8) != 0) || ((piVar15 != (int *)0x0 && (*piVar15 == 7))))
              {
                strategy_class_fg_ops_set_charging_done(1);
              }
              __mca_log_err("[mca_quick_charge]%s:%d quick charge done exit\n",
                            "mca_quick_charge_check_charge_done",0x747);
            }
          }
          mca_quick_charge_check_charge_done_count = 0;
        }
LAB_00106274:
        if (*(int *)(param_1 + 0x4b4) == 2) {
          pcVar12 = "[mca_quick_charge]%s:%d monitor qc charge done\n";
          pcVar13 = "mca_quick_charge_monitor_work";
          uVar14 = 0xb04;
        }
        else {
          mca_quick_charge_change_path(lVar17);
          if ((((*(char *)(param_1 + 0x7ec) != '\0') && (*(int *)(param_1 + 0x4b0) == 0xc)) &&
              (0x40 < *(int *)(param_1 + 0x4f8))) &&
             ((*(uint *)(param_1 + 0x494) & (*(uint *)(param_1 + 0x4e4) ^ 0xffffffff)) == 0)) {
            mca_check_cp_work_mode(lVar17);
          }
          if (*(char *)(param_1 + 0x2c0) == '\0') {
            iVar10 = mca_quick_charge_regulation(lVar17);
          }
          else {
            iVar10 = mca_qc_quick_charge_regulation(lVar17);
          }
          if (iVar10 != 0) {
            *(int *)(param_1 + 0x4c0) = *(int *)(param_1 + 0x4c0) + 1;
            __mca_log_info("[mca_quick_charge]%s:%d regulation total_err: %d, ret: %d\n",
                           "mca_quick_charge_monitor_work",0xb15);
            goto LAB_001060fc;
          }
          if (*(char *)(param_1 + 0x6fc) == '\0') {
            mca_quick_charge_monitor_work_last_ffc_flag = *(int *)(param_1 + 0x5b8);
            queue_delayed_work_on(0x20,_system_wq,param_1,0xaf,0);
            goto LAB_00106104;
          }
          pcVar12 = "[mca_quick_charge]%s:%d monitor stop charging\n";
          pcVar13 = "mca_quick_charge_monitor_work";
          uVar14 = 0xb19;
        }
      }
      else {
        pcVar12 = "[mca_quick_charge]%s:%d monitor temp out of range\n";
        pcVar13 = "mca_quick_charge_monitor_work";
        uVar14 = 0xaf1;
      }
      goto LAB_001060f8;
    }
  }
LAB_001060fc:
  mca_quick_charge_stop_charging(lVar17);
LAB_00106104:
  lVar2 = sp_el0;
  if (*(long *)(lVar2 + 0x620) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void mca_quick_charge_pps_ptf_work(long param_1)

{
  if (((*(int *)(param_1 + 0x428) == 0xb) && (*(int *)(param_1 + 0x6f0) != 0)) ||
     (*(int *)(param_1 + 0x6f8) != 0)) {
    protocol_class_get_adapter_pps_ptf(*(undefined4 *)(param_1 + 0x448),param_1 + 0x6f4);
    if (*(int *)(param_1 + 0x6f4) == 0) {
      *(undefined4 *)(param_1 + 0x6f4) = *(undefined4 *)(param_1 + 0x6f8);
      mca_quick_charge_pps_ptf_work_check_mum = mca_quick_charge_pps_ptf_work_check_mum + 1;
      __mca_log_info("[mca_quick_charge]%s:%d pps_ptf: %d, check_num: %d\n",
                     "mca_quick_charge_pps_ptf_work",0xaab);
      if (4 < mca_quick_charge_pps_ptf_work_check_mum) {
        mca_quick_charge_pps_ptf_work_check_mum = 0;
        __mca_log_info("[mca_quick_charge]%s:%d this pps charger not support to get ptf, stop get action\n"
                       ,"mca_quick_charge_pps_ptf_work",0xab1);
        return;
      }
    }
    else {
      mca_quick_charge_pps_ptf_work_check_mum = 0;
    }
    queue_delayed_work_on(0x20,_system_wq,param_1,0x9c4);
  }
  else {
    mca_quick_charge_pps_ptf_work_check_mum = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void mca_quick_charge_vfc_work(long param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int local_50;
  int local_4c;
  long local_48;
  
  lVar5 = sp_el0;
  local_48 = *(long *)(lVar5 + 0x620);
  if (*(int *)(param_1 + 0x300) == 0) goto LAB_00106650;
  iVar6 = *(int *)(param_1 + 0x5e4);
  iVar4 = iVar6;
  if (iVar6 < 0) {
    iVar4 = iVar6 + 1;
  }
  iVar7 = *(int *)(param_1 + 0x304);
  iVar4 = iVar4 >> 1;
  if (*(int *)(param_1 + 0x3cc) != 2) {
    iVar4 = iVar6;
  }
  iVar4 = iVar4 * *(int *)(param_1 + 0x40c);
  if (iVar7 < 1) {
    iVar6 = 0x1e0;
  }
  else {
    if (*(int *)(param_1 + 0x308) < iVar4) {
      lVar5 = 0;
    }
    else {
      if (iVar7 == 1) {
        iVar6 = 0x1e0;
        goto LAB_00106514;
      }
      if (*(int *)(param_1 + 0x310) < iVar4) {
        lVar5 = 1;
      }
      else {
        if (iVar7 == 2) {
          iVar6 = 0x1e0;
          goto LAB_00106514;
        }
        if (iVar4 - *(int *)(param_1 + 0x318) == 0 || iVar4 < *(int *)(param_1 + 0x318)) {
          if (iVar7 == 3) {
            iVar6 = 0x1e0;
            goto LAB_00106514;
          }
          if (*(int *)(param_1 + 800) < iVar4) {
            lVar5 = 3;
          }
          else {
            if (iVar7 == 4) {
              iVar6 = 0x1e0;
              goto LAB_00106514;
            }
            if (iVar4 - *(int *)(param_1 + 0x328) == 0 || iVar4 < *(int *)(param_1 + 0x328)) {
              if (iVar7 == 5) {
                iVar6 = 0x1e0;
                goto LAB_00106514;
              }
              if (iVar4 - *(int *)(param_1 + 0x330) == 0 || iVar4 < *(int *)(param_1 + 0x330)) {
                if (iVar7 == 6) {
                  iVar6 = 0x1e0;
                  goto LAB_00106514;
                }
                if (iVar4 - *(int *)(param_1 + 0x338) == 0 || iVar4 < *(int *)(param_1 + 0x338)) {
                  if (iVar7 == 7) {
                    iVar6 = 0x1e0;
                    goto LAB_00106514;
                  }
                  if (*(int *)(param_1 + 0x340) < iVar4) {
                    lVar5 = 7;
                  }
                  else {
                    if (iVar7 == 8) {
                      iVar6 = 0x1e0;
                      goto LAB_00106514;
                    }
                    if (iVar4 - *(int *)(param_1 + 0x348) == 0 || iVar4 < *(int *)(param_1 + 0x348))
                    {
                      if (iVar7 == 9) {
                        iVar6 = 0x1e0;
                        goto LAB_00106514;
                      }
                      if (iVar4 - *(int *)(param_1 + 0x350) == 0 ||
                          iVar4 < *(int *)(param_1 + 0x350)) {
                        if (iVar7 == 10) {
                          iVar6 = 0x1e0;
                          goto LAB_00106514;
                        }
                        if (iVar4 - *(int *)(param_1 + 0x358) == 0 ||
                            iVar4 < *(int *)(param_1 + 0x358)) {
                          if (iVar7 == 0xb) {
                            iVar6 = 0x1e0;
                            goto LAB_00106514;
                          }
                          if (iVar4 - *(int *)(param_1 + 0x360) == 0 ||
                              iVar4 < *(int *)(param_1 + 0x360)) {
                            if (iVar7 == 0xc) {
                              iVar6 = 0x1e0;
                              goto LAB_00106514;
                            }
                            if (iVar4 - *(int *)(param_1 + 0x368) == 0 ||
                                iVar4 < *(int *)(param_1 + 0x368)) {
                              if (iVar7 == 0xd) {
                                iVar6 = 0x1e0;
                                goto LAB_00106514;
                              }
                              if (iVar4 - *(int *)(param_1 + 0x370) == 0 ||
                                  iVar4 < *(int *)(param_1 + 0x370)) {
                                if (iVar7 == 0xe) {
                                  iVar6 = 0x1e0;
                                  goto LAB_00106514;
                                }
                                if (iVar4 - *(int *)(param_1 + 0x378) == 0 ||
                                    iVar4 < *(int *)(param_1 + 0x378)) {
                                  if (iVar7 == 0xf) {
                                    *(int *)(param_1 + 0x4b0) = iVar4;
                                  }
                    // WARNING: Does not return
                                  pcVar3 = (code *)SoftwareBreakpoint(0x5512,0x1068b0);
                                  (*pcVar3)();
                                }
                                lVar5 = 0xe;
                              }
                              else {
                                lVar5 = 0xd;
                              }
                            }
                            else {
                              lVar5 = 0xc;
                            }
                          }
                          else {
                            lVar5 = 0xb;
                          }
                        }
                        else {
                          lVar5 = 10;
                        }
                      }
                      else {
                        lVar5 = 9;
                      }
                    }
                    else {
                      lVar5 = 8;
                    }
                  }
                }
                else {
                  lVar5 = 6;
                }
              }
              else {
                lVar5 = 5;
              }
            }
            else {
              lVar5 = 4;
            }
          }
        }
        else {
          lVar5 = 2;
        }
      }
    }
    iVar6 = *(int *)(param_1 + lVar5 * 8 + 0x30c);
  }
LAB_00106514:
  *(int *)(param_1 + 0x4b0) = iVar4;
  __mca_log_info("[mca_quick_charge]%s:%d ibus_avg: %d, ratio: %d, cp_iout: %d, map_iout_fsw: [%d:%d], fsw_target: %d\n"
                 ,"strategy_quickchg_map_ibus_to_fsw",0x10dc);
  local_4c = 0;
  local_50 = 0;
  platform_class_cp_get_fsw_step(0,&local_50);
  iVar4 = 0;
  if (*(int *)(param_1 + 0x3cc) != 2) {
    iVar4 = *(int *)(param_1 + 0x3cc);
  }
  platform_class_cp_get_fsw(iVar4,&local_4c);
  __mca_log_info("[mca_quick_charge]%s:%d fsw_target: %d, cur_fsw: %d, fsw_step: %d\n",
                 "strategy_quickchg_update_cp_fsw",0x10ef,iVar6,local_4c,local_50);
  iVar6 = iVar6 - local_4c;
  if (iVar6 != 0) {
    iVar4 = -iVar6;
    if (-1 < iVar6) {
      iVar4 = iVar6;
    }
    iVar7 = 0;
    if (local_50 != 0) {
      iVar7 = iVar4 / local_50;
    }
    uVar1 = iVar6 >> 0x1f | 1;
    uVar2 = uVar1;
    if (1 < iVar7 + 1) {
      do {
        iVar4 = *(int *)(param_1 + 0x3cc);
        iVar6 = local_4c + uVar2 * local_50;
        if (iVar4 == 2) {
          platform_class_cp_set_fsw(0,iVar6);
          iVar4 = 1;
        }
        platform_class_cp_set_fsw(iVar4,iVar6);
        iVar7 = iVar7 + -1;
        uVar2 = uVar2 + uVar1;
      } while (iVar7 != 0);
    }
    iVar4 = 0;
    if (*(int *)(param_1 + 0x3cc) != 2) {
      iVar4 = *(int *)(param_1 + 0x3cc);
    }
    platform_class_cp_get_fsw(iVar4,&local_4c);
    __mca_log_info("[mca_quick_charge]%s:%d after: cur_fsw: %d, direction: %d\n",
                   "strategy_quickchg_update_cp_fsw",0x1101,local_4c,uVar1);
  }
  queue_delayed_work_on(0x20,_system_wq,param_1,0x4e2);
LAB_00106650:
  lVar5 = sp_el0;
  if (*(long *)(lVar5 + 0x620) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void mca_quick_charge_process_event(undefined4 param_1,int param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  char local_3c [4];
  long local_38;
  
  lVar2 = sp_el0;
  local_38 = *(long *)(lVar2 + 0x620);
  if (param_3 == 0) {
    uVar4 = 0xffffffff;
    goto switchD_0010692c_caseD_2;
  }
  __mca_log_info("[mca_quick_charge]%s:%d event: %d, value: %d\n","mca_quick_charge_process_event",
                 0xb49,param_1,param_2);
  uVar4 = 0;
  switch(param_1) {
  case 0:
    *(undefined4 *)(param_3 + 0x4b0) = 0;
    *(undefined1 *)(param_3 + 0x2e0) = 0;
    *(undefined2 *)(param_3 + 0x32c) = 0;
    *(undefined4 *)(param_3 + 800) = 0;
    *(undefined4 *)(param_3 + 0x718) = 0;
    *(undefined1 *)(param_3 + 0x819) = 0;
    mca_vote(*(undefined8 *)(param_3 + 0x208),"vbat_ovp",0,1);
    mca_vote(*(undefined8 *)(param_3 + 0x208),&DAT_001010fa,0,0);
    mca_eu_pps_anti_disconnection_strategy(param_3);
    __mca_log_err("[mca_quick_charge]%s:%d exit quick charge\n","mca_quick_charge_exit_charging",
                  0xb3c);
    cancel_delayed_work_sync(param_3 + 0xa8);
    cancel_delayed_work_sync(param_3 + 0x20);
    mca_quick_charge_stop_charging(param_3);
    memset((void *)(param_3 + 0x4d0),0,0x250);
    strategy_class_fg_set_fastcharge(0);
    break;
  case 1:
    uVar4 = 0;
    *(undefined4 *)(param_3 + 0x4b0) = 1;
  default:
    goto switchD_0010692c_caseD_2;
  case 5:
    __mca_log_info("[mca_quick_charge]%s:%d change type change event %d cur %d\n",
                   "mca_quick_charge_process_event",0xb59,param_2,*(undefined4 *)(param_3 + 0x4d0));
    if (*(int *)(param_3 + 0x4d0) != param_2) {
      *(int *)(param_3 + 0x4d0) = param_2;
      if (param_2 == 0xc) {
        iVar3 = *(int *)(param_3 + 0x7a0);
        *(undefined1 *)(param_3 + 0x71d) = 1;
        *(undefined4 *)(param_3 + 0x4f0) = 1;
joined_r0x00106ec8:
        if (iVar3 != 0) {
LAB_00106ecc:
          queue_delayed_work_on(0x20,_system_wq,param_3 + 0xa8,0x9c4);
        }
      }
      else {
        if (param_2 - 0xbU < 2) {
          *(undefined4 *)(param_3 + 0x4f0) = 1;
          if (*(int *)(param_3 + 0x7a0) == 0) {
            iVar3 = *(int *)(param_3 + 0x798);
            goto joined_r0x00106ec8;
          }
          goto LAB_00106ecc;
        }
        if (param_2 - 7U < 2) {
          uVar4 = 0;
          *(undefined1 *)(param_3 + 0x2e0) = 1;
          *(undefined4 *)(param_3 + 0x4f0) = 3;
          goto switchD_0010692c_caseD_2;
        }
      }
    }
    break;
  case 6:
    *(undefined4 *)(param_3 + 0x4d8) = 1;
    mutex_lock(param_3 + 2000);
    __mca_log_info("[mca_quick_charge]%s:%d Acquire mutex_lock\n","mca_quick_charge_process_event",
                   0xb73);
    cancel_delayed_work_sync(param_3 + 0x20);
    mca_quick_charge_stop_charging(param_3);
    mutex_unlock(param_3 + 2000);
    __mca_log_info("[mca_quick_charge]%s:%d Release mutex_lock\n","mca_quick_charge_process_event",
                   0xb76);
    uVar4 = 0;
    *(undefined4 *)(param_3 + 0x4d8) = 0;
    goto switchD_0010692c_caseD_2;
  case 0x10:
    __mca_log_info("[mca_quick_charge]%s:%d wireless revchg event %d\n",
                   "mca_quick_charge_process_event",0xb9e,param_2);
    uVar4 = *(undefined8 *)(param_3 + 0x200);
    pcVar7 = "wireless_revchg";
    goto LAB_00106db8;
  case 0x1f:
    mca_vote(*(undefined8 *)(param_3 + 0x208),"cp_cboot_short",param_2 != 0,param_2 == 0);
    __mca_log_info("[mca_quick_charge]%s:%d check cp cboot short to determine whether to exit quick charge"
                   ,"mca_quick_charge_process_event",0xbc1);
    break;
  case 0x24:
    *(int *)(param_3 + 0x794) = param_2;
    __mca_log_info("[mca_quick_charge]%s:%d anti-burn change event %d\n",
                   "mca_quick_charge_process_event",0xb83,param_2);
    uVar4 = *(undefined8 *)(param_3 + 0x200);
    pcVar7 = "antiburn";
    goto LAB_00106db8;
  case 0x25:
    uVar4 = *(undefined8 *)(param_3 + 0x200);
    *(int *)(param_3 + 0x780) = param_2;
    pcVar7 = "batt_miss";
    goto LAB_00106db8;
  case 0x26:
    uVar4 = 0;
    *(undefined4 *)(param_3 + 0x77c) = 1;
    goto switchD_0010692c_caseD_2;
  case 0x27:
    mca_vote(*(undefined8 *)(param_3 + 0x208),&DAT_001010fa,param_2 != 0,param_2 == 0);
    __mca_log_info("[mca_quick_charge]%s:%d check lpd status to determine whether to exit quick charge"
                   ,"mca_quick_charge_process_event",0xb95);
    break;
  case 0x29:
    mca_vote(*(undefined8 *)(param_3 + 0x208),"cc_short_vbus",param_2 != 0,param_2 == 0);
    __mca_log_info("[mca_quick_charge]%s:%d check cc short vbus to determine whether to exit quick charge"
                   ,"mca_quick_charge_process_event",0xba9);
    break;
  case 0x2a:
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    pcVar7 = "vbat_ovp";
    pcVar6 = "vbat_ovp";
    if (param_2 != 0) goto LAB_00106c80;
LAB_00106e24:
    uVar8 = 0;
    param_2 = 1;
    goto LAB_00106dc0;
  case 0x2b:
    if (param_2 - 1U < 3) {
      uVar9 = *(undefined4 *)(&DAT_00104a00 + (long)(int)(param_2 - 1U) * 4);
    }
    else {
      uVar9 = 0;
    }
    *(undefined4 *)(param_3 + 0x718) = uVar9;
    __mca_log_info("[mca_quick_charge]%s:%d sw_ocp_curr: %d","mca_quick_charge_process_event",0xbba)
    ;
    break;
  case 0x2e:
    cancel_delayed_work_sync(param_3 + 0x20);
    mca_quick_charge_stop_charging(param_3);
    break;
  case 0x31:
    uVar4 = 0;
    *(int *)(param_3 + 0x790) = param_2;
    goto switchD_0010692c_caseD_2;
  case 0x32:
    __mca_log_info("[mca_quick_charge]%s:%d csd pulse event %d\n","mca_quick_charge_process_event",
                   0xbd8,param_2);
    uVar4 = *(undefined8 *)(param_3 + 0x200);
    pcVar7 = "csd_pulse";
    goto LAB_00106db8;
  case 0x33:
    *(int *)(param_3 + 0x79c) = param_2;
    __mca_log_info("[mca_quick_charge]%s:%d pps_ptf= %d\n","mca_quick_charge_process_event",0xbc5,
                   param_2);
    if (*(int *)(param_3 + 0x79c) != 2) {
      uVar4 = *(undefined8 *)(param_3 + 0x208);
      pcVar7 = "ptf";
      goto LAB_00106e24;
    }
    __mca_log_info("[mca_quick_charge]%s:%d exit quick charge when PPS_PTF too high %d\n",
                   "mca_quick_charge_process_event",0xbc7,param_2);
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    pcVar6 = "ptf";
    goto LAB_00106c80;
  case 0x34:
    __mca_log_err("[mca_quick_charge]%s:%d set is_eu_model %d\n","mca_quick_charge_process_event",
                  0xbce,param_2);
    uVar4 = 0;
    *(int *)(param_3 + 0x798) = param_2;
    goto switchD_0010692c_caseD_2;
  case 0x35:
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    pcVar6 = "plate_shock";
    if (param_2 == 0) {
LAB_00106c9c:
      uVar8 = 0;
      param_2 = 0;
      pcVar7 = pcVar6;
      goto LAB_00106dc0;
    }
    goto LAB_00106c80;
  case 0x38:
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    pcVar6 = "handle";
    if (param_2 != 0) goto LAB_00106c9c;
LAB_00106c80:
    uVar8 = 1;
    param_2 = 0;
    pcVar7 = pcVar6;
    goto LAB_00106dc0;
  case 0x3f:
    local_3c[0] = '\0';
    if (*(int *)(param_3 + 0x4d4) != 1) {
      if (*(int *)(param_3 + 0x4b0) == 0) {
        piVar1 = (int *)(param_3 + 0x4b0);
        mca_strategy_func_get_status(0,0,piVar1);
        uVar4 = __mca_log_err("[mca_quick_charge]%s:%d check charger online: %d\n",
                              "mca_quick_charge_pre_charge_check",0x6d0,*piVar1);
        if (*piVar1 == 0) break;
      }
      iVar3 = strategy_class_fg_is_chip_ok(uVar4);
      if (iVar3 == 0) {
        __mca_log_info("[mca_quick_charge]%s:%d fg i2c error, exit pre charge check\n",
                       "mca_quick_charge_pre_charge_check",0x6d7);
      }
      else {
        platform_class_cp_get_present(0,local_3c);
        if (local_3c[0] == '\0') {
          __mca_log_info("[mca_quick_charge]%s:%d cp not present, exit pre charge check\n",
                         "mca_quick_charge_pre_charge_check",0x6dd);
        }
        else {
          iVar3 = strategy_class_fg_ops_get_soc();
          *(int *)(param_3 + 0x594) = iVar3;
          if (iVar3 < 0x5b) {
            if (*(int *)(param_3 + 0x4e0) < 0xb) {
              if ((((*(int *)(param_3 + 0x784) == 0) && (*(int *)(param_3 + 0x4b4) != 0)) &&
                  (*(int *)(param_3 + 0x720) != 0)) &&
                 (((*(char *)(param_3 + 0x32c) == '\0' && (*(int *)(param_3 + 0x77c) != 0)) &&
                  (*(int *)(param_3 + 0x780) == 0)))) {
                uVar5 = mca_quick_charge_check_chg_done(param_3);
                if ((uVar5 & 1) == 0) {
                  if (*(int *)(param_3 + 0x4d0) - 7U < 2) {
                    *(undefined4 *)(param_3 + 0x4f4) = 2;
                    *(undefined8 *)(param_3 + 0x528) = 0x251c00001388;
                    *(undefined4 *)(param_3 + 0x530) = 0x9c4;
LAB_00107018:
                    mca_quick_charge_update_work_mode_para(param_3);
                    mutex_lock(param_3 + 2000);
                    __mca_log_info("[mca_quick_charge]%s:%d Acquire mutex_lock\n",
                                   "mca_quick_charge_pre_charge_check",0x70c);
                    mca_quick_charge_start_charging(param_3);
                    mutex_unlock(param_3 + 2000);
                    __mca_log_info("[mca_quick_charge]%s:%d Release mutex_lock\n",
                                   "mca_quick_charge_pre_charge_check",0x70f);
                  }
                  else if (*(int *)(param_3 + 0x4d0) - 0xbU < 2) {
                    iVar3 = mca_quick_charge_adjust_adapter_mode(param_3);
                    if (iVar3 == 0) {
                      mca_quick_charge_select_cur_work_mode(param_3);
                      goto LAB_00107018;
                    }
                    *(int *)(param_3 + 0x4e0) = *(int *)(param_3 + 0x4e0) + 1;
                    __mca_log_err("[mca_quick_charge]%s:%d get adapt mode fail,err=%d\n",
                                  "mca_quick_charge_pre_charge_check",0x6fa);
                  }
                }
                else {
                  __mca_log_info("[mca_quick_charge]%s:%d chg done, check next loop\n",
                                 "mca_quick_charge_pre_charge_check",0x6f0);
                }
              }
            }
            else {
              *(undefined4 *)(param_3 + 0x4d4) = 3;
            }
          }
        }
      }
    }
    break;
  case 0x40:
    if (param_2 != 0) {
      platform_class_cp_set_charging_enable(0,0);
      platform_class_cp_set_charging_enable(1,0);
      __mca_log_info("[mca_quick_charge]%s:%d Enter bSinkPowerSuspend\n",
                     "mca_quick_charge_process_event",0xb7d);
    }
    uVar4 = *(undefined8 *)(param_3 + 0x200);
    pcVar7 = "bSinkPowerSuspend";
    goto LAB_00106db8;
  case 0x43:
    __mca_log_info("[mca_quick_charge]%s:%d fg_ota_process event %d\n",
                   "mca_quick_charge_process_event",0xbdf,param_2);
    uVar4 = *(undefined8 *)(param_3 + 0x200);
    pcVar7 = "fg_ota_process";
    goto LAB_00106db8;
  case 0x47:
    uVar4 = *(undefined8 *)(param_3 + 0x200);
    pcVar7 = "debug_soc_limit";
LAB_00106db8:
    uVar8 = 1;
LAB_00106dc0:
    mca_vote(uVar4,pcVar7,uVar8,param_2);
  }
  uVar4 = 0;
switchD_0010692c_caseD_2:
  lVar2 = sp_el0;
  if (*(long *)(lVar2 + 0x620) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar4);
}



undefined8 mca_quick_charge_get_status(undefined4 param_1,uint *param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  uVar2 = 0xffffffff;
  switch(param_1) {
  case 2:
    uVar3 = *(uint *)(param_3 + 0x4d4);
    break;
  default:
    goto switchD_0010709c_caseD_3;
  case 4:
    uVar3 = *(uint *)(param_3 + 0x51c);
    break;
  case 5:
    uVar3 = *(uint *)(param_3 + 0x7cc);
    break;
  case 9:
    uVar3 = *(int *)(param_3 + 0x514) / 1000;
    break;
  case 10:
    if (*(int *)(param_3 + 0x784) == 0) {
      uVar3 = *(int *)(param_3 + 0x72c) << 8 | *(int *)(param_3 + 0x720) << 9 |
              *(int *)(param_3 + 0x738) << 7 | *(int *)(param_3 + 0x73c) << 6 |
              *(int *)(param_3 + 0x730) << 5 | *(int *)(param_3 + 0x744) << 4 |
              *(int *)(param_3 + 0x748) << 3 | *(int *)(param_3 + 0x734) << 2 |
              *(uint *)(param_3 + 0x750) << 1 | *(uint *)(param_3 + 0x750);
    }
    else {
      uVar3 = 0;
    }
    break;
  case 0xb:
    uVar3 = *(uint *)(param_3 + 0x4f8);
    break;
  case 0xc:
    uVar3 = *(uint *)(param_3 + 0x59c);
    break;
  case 0xd:
    uVar3 = *(uint *)(param_3 + 0x5a0);
    break;
  case 0xe:
    iVar1 = **(int **)(param_3 + 0x690);
    if (iVar1 == 0) {
      uVar3 = 1000;
    }
    else {
      uVar3 = *(uint *)(*(long *)(*(int **)(param_3 + 0x690) + 4) + (long)(iVar1 + -1) * 0xc + 8);
    }
    break;
  case 0x10:
    uVar3 = (uint)*(byte *)(param_3 + 0x32c);
  }
  uVar2 = 0;
  *param_2 = uVar3;
switchD_0010709c_caseD_3:
  return uVar2;
}



undefined8 mca_quick_charge_shutdown(long param_1)

{
  long lVar1;
  char *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = sp_el0;
  local_28 = *(long *)(lVar1 + 0x620);
  local_30 = 0x12;
  __mca_log_err("[mca_quick_charge]%s:%d receive shutdown\n","mca_quick_charge_shutdown",0xf73);
  mca_vote(*(undefined8 *)(param_1 + 0x48),"shutdown",1,1);
  local_38 = "MCA_LOG_FULL_EVENT";
  mca_event_report_uevent(&local_38);
  msleep(0x14);
  __mca_log_err("[mca_quick_charge]%s:%d end shutdown\n","mca_quick_charge_shutdown",0xf7b);
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) == local_28) {
    return 0;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void mca_quick_charge_parse_batt_info(long *param_1,uint param_2)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  undefined8 uVar9;
  char *pcVar10;
  uint uVar11;
  long lVar13;
  uint uVar14;
  long lVar15;
  undefined *puVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  char *local_90;
  char *local_88;
  char *local_80;
  uint local_74;
  char *local_70;
  long local_68;
  uint uVar12;
  
  lVar7 = sp_el0;
  local_68 = *(long *)(lVar7 + 0x620);
  local_74 = 0;
  local_88 = (char *)0x0;
  local_80 = (char *)0x0;
  lVar13 = *(long *)(*param_1 + 0x300);
  local_90 = (char *)0x0;
  lVar7 = mca_get_hwid_info();
  if (((lVar7 != 0) && ((int)param_1[0x65] != 0)) && (*(int *)(lVar7 + 4) != 0)) {
    lVar13 = of_find_node_by_name(0,"mca_quick_charge_batt_para_gbl");
  }
  if (lVar13 == 0) {
    pcVar8 = "[mca_quick_charge]%s:%d node in null\n";
    pcVar10 = "mca_quick_charge_parse_batt_info";
    uVar9 = 0xcfa;
  }
  else {
    if (1 < param_2) {
LAB_001078fc:
                    // WARNING: Does not return
      pcVar2 = (code *)SoftwareBreakpoint(0x5512,0x107900);
      (*pcVar2)();
    }
    puVar16 = (&PTR_s_batt_para_001049f0)[param_2];
    iVar3 = mca_parse_dts_count_strings(lVar13,puVar16,0x10,3);
    if (iVar3 < 0) {
      pcVar8 = "[mca_quick_charge]%s:%d parse batt_para failed\n";
      pcVar10 = "mca_quick_charge_parse_batt_info";
      uVar9 = 0xd02;
    }
    else {
      platform_fg_ops_get_batt_cell_info(0,&local_88);
      if (local_88 == (char *)0x0) {
        pcVar8 = "[mca_quick_charge]%s:%d get main cell name fail\n";
        uVar9 = 0xd08;
LAB_00107858:
        __mca_log_err(pcVar8,"mca_quick_charge_parse_batt_info",uVar9);
        uVar9 = 0xffffffea;
        goto LAB_00107860;
      }
      local_70 = (char *)0x0;
      platform_fg_ops_get_device_name(0,&local_70);
      if (local_70 == (char *)0x0) {
        __mca_log_err("[mca_quick_charge]%s:%d get device name  fail\n",
                      "mca_quick_charge_check_model_name",0xcdd);
        pcVar8 = local_88;
      }
      else {
        __mca_log_err("[mca_quick_charge]%s:%d device name: %s, name: %s\n",
                      "mca_quick_charge_check_model_name",0xce0,local_70,local_88);
        pcVar8 = local_88;
        iVar4 = strcmp("atl",local_88);
        pcVar10 = local_70;
        if (iVar4 == 0) {
          iVar4 = strcmp("3XM31",local_70);
          if (iVar4 != 0) {
            iVar4 = strcmp("2@BP",pcVar10);
            if (iVar4 != 0) goto LAB_00107424;
            __mca_log_info("[mca_quick_charge]%s:%d project O9 matched XM22@BP, adjust cell_name\n",
                           "mca_quick_charge_check_model_name",0xce6);
          }
          local_88 = "atl2";
          pcVar8 = "atl2";
        }
      }
LAB_00107424:
      __mca_log_info("[mca_quick_charge]%s:%d main_cell_name %s\n",
                     "mca_quick_charge_parse_batt_info",0xd0c,pcVar8);
      if (0 < *(int *)((long)param_1 + 0x22c)) {
        platform_fg_ops_get_batt_cell_info(1,&local_90);
        if (local_90 == (char *)0x0) {
          pcVar8 = "[mca_quick_charge]%s:%d get slave cell name fail\n";
          uVar9 = 0xd10;
          goto LAB_00107858;
        }
        __mca_log_info("[mca_quick_charge]%s:%d slave_cell_name %s\n",
                       "mca_quick_charge_parse_batt_info",0xd13);
      }
      if (iVar3 != 0) {
        iVar4 = 0;
        do {
          iVar5 = mca_parse_dts_string_index(lVar13,puVar16,iVar4,&local_80);
          uVar14 = local_74;
          pcVar8 = local_80;
          if (iVar5 != 0) goto LAB_001073e8;
          iVar5 = iVar4 % 3;
          iVar17 = iVar4;
          if (iVar5 == 2) {
            if (2 < local_74) goto LAB_001078fc;
            local_70 = (char *)0x0;
            uVar6 = mca_parse_dts_count_strings(lVar13,local_80,10,0xb);
            if ((int)uVar6 < 0) {
              __mca_log_err("[mca_quick_charge]%s:%d parse %s failed\n",
                            "mca_quick_charge_parse_temp_para",0xc83,pcVar8);
              goto LAB_001073e8;
            }
            lVar7 = (long)(int)uVar14 * 2 + 0x7e;
            if (param_2 != 0) {
              lVar7 = (long)(int)uVar14 * 2 + 0x82;
            }
            puVar1 = (uint *)(param_1 + lVar7);
            uVar19 = ((ulong)uVar6 / 0xb) * 0x50;
            *puVar1 = uVar6 / 0xb;
            lVar7 = __kmalloc(uVar19,0xdc0);
            *(long *)(puVar1 + 2) = lVar7;
            if (lVar7 == 0) {
              pcVar8 = "[mca_quick_charge]%s:%d temp para no mem\n";
              pcVar10 = "mca_quick_charge_parse_temp_para";
              uVar9 = 0xc8e;
              goto LAB_001073e4;
            }
            if (uVar6 != 0) {
              uVar14 = 0;
              do {
                iVar4 = mca_parse_dts_string_index(lVar13,pcVar8,uVar14,&local_70);
                if (iVar4 != 0) goto LAB_001073e8;
                if (10 < uVar14 % 0xb) goto LAB_0010760c;
                uVar11 = uVar14 / 0xb;
                uVar12 = uVar14 / 0xb;
                switch(uVar14 % 0xb) {
                case 0:
                  lVar15 = lVar7 + ((ulong)uVar14 / 0xb) * 0x50;
                  break;
                case 1:
                  lVar15 = lVar7 + (ulong)uVar11 * 0x50 + 4;
                  break;
                case 2:
                  lVar15 = lVar7 + (ulong)uVar12 * 0x50 + 8;
                  break;
                case 3:
                  lVar15 = lVar7 + (ulong)uVar12 * 0x50 + 0xc;
                  break;
                case 4:
                  lVar15 = lVar7 + (ulong)uVar12 * 0x50 + 0x10;
                  break;
                case 5:
                  lVar15 = lVar7 + (ulong)uVar12 * 0x50 + 0x14;
                  break;
                case 6:
                  lVar15 = lVar7 + (ulong)uVar11 * 0x50 + 0x18;
                  break;
                case 7:
                  lVar15 = lVar7 + (ulong)uVar11 * 0x50 + 0x20;
                  goto LAB_00107704;
                case 8:
                  lVar15 = lVar7 + (ulong)uVar11 * 0x50 + 0x38;
LAB_00107704:
                  iVar4 = mca_quick_charge_parse_volt_para(lVar13,local_70,lVar15);
                  goto joined_r0x0010770c;
                case 9:
                  lVar15 = lVar7 + (ulong)uVar11 * 0x50 + 0x20;
                  goto LAB_00107738;
                case 10:
                  lVar15 = lVar7 + (ulong)(uVar14 / 0xb) * 0x50 + 0x38;
LAB_00107738:
                  mca_quick_charge_parse_stage_para(lVar13,local_70,lVar15);
                  goto LAB_0010760c;
                }
                iVar4 = kstrtoint(local_70,10,lVar15);
joined_r0x0010770c:
                if (iVar4 != 0) {
                  kfree(lVar7);
                  goto LAB_001073e8;
                }
LAB_0010760c:
                uVar14 = uVar14 + 1;
              } while (uVar6 != uVar14);
            }
            if (0 < (int)*puVar1) {
              lVar15 = 0;
              uVar18 = 0;
              do {
                if (((((uVar19 - lVar15 == 0) || ((ulong)uVar6 / 0xb <= uVar18)) ||
                     ((uVar19 < lVar15 + 4U || ((uVar19 < lVar15 + 8U || (uVar19 < lVar15 + 0xcU))))
                     )) || (uVar19 < lVar15 + 0x10U || uVar19 - (lVar15 + 0x10U) == 0)) ||
                   ((((uVar19 < lVar15 + 0x14U || (uVar19 < lVar15 + 0x18U)) ||
                     (uVar19 < lVar15 + 0x20U || uVar19 - (lVar15 + 0x20U) == 0)) ||
                    (uVar19 < lVar15 + 0x38U)))) {
                    // WARNING: Does not return
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x1078f8);
                  (*pcVar2)();
                }
                __mca_log_info("[mca_quick_charge]%s:%d temp_para %d %d %d %d %d %d %d %d %d\n",
                               "mca_quick_charge_parse_temp_para",0xcd0,
                               *(undefined4 *)(lVar7 + lVar15),*(undefined4 *)(lVar7 + lVar15 + 4),
                               *(undefined4 *)(lVar7 + lVar15 + 8),
                               *(undefined4 *)(lVar7 + lVar15 + 0xc),
                               *(undefined4 *)(lVar7 + lVar15 + 0x10),
                               *(undefined4 *)(lVar7 + lVar15 + 0x14),
                               *(undefined4 *)(lVar7 + lVar15 + 0x18),
                               *(undefined4 *)(lVar7 + lVar15 + 0x20),
                               *(undefined4 *)(lVar7 + lVar15 + 0x38));
                uVar18 = uVar18 + 1;
                lVar15 = lVar15 + 0x50;
              } while ((long)uVar18 < (long)(int)*puVar1);
            }
          }
          else if (iVar5 == 1) {
            if ((((local_74 == 0) && (pcVar8 = local_88, local_88 != (char *)0x0)) ||
                ((local_74 == 1 && (pcVar8 = local_90, local_90 != (char *)0x0)))) &&
               (iVar5 = strcmp(local_80,pcVar8), iVar5 != 0)) {
              __mca_log_info("[mca_quick_charge]%s:%d can not match cell name\n",
                             "mca_quick_charge_parse_batt_info",0xd26);
              iVar17 = iVar4 + 1;
            }
          }
          else if (iVar5 == 0) {
            iVar5 = kstrtoint(local_80,10,&local_74);
            if (iVar5 != 0) goto LAB_001073e8;
            iVar17 = iVar4 + 2;
            if ((int)local_74 < 2) {
              iVar17 = iVar4;
            }
          }
          iVar4 = iVar17 + 1;
        } while (iVar4 < iVar3);
      }
      if (param_1[0x7f] != 0) {
        uVar9 = 0;
        goto LAB_00107860;
      }
      pcVar8 = "[mca_quick_charge]%s:%d parse master batt para failed\n";
      pcVar10 = "mca_quick_charge_parse_batt_info";
      uVar9 = 0xd34;
    }
  }
LAB_001073e4:
  __mca_log_err(pcVar8,pcVar10,uVar9);
LAB_001073e8:
  uVar9 = 0xffffffff;
LAB_00107860:
  lVar7 = sp_el0;
  if (*(long *)(lVar7 + 0x620) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar9);
}



void mca_quick_charge_parse_volt_para(undefined8 param_1,char *param_2,uint *param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 local_70;
  long local_68;
  
  lVar5 = sp_el0;
  local_68 = *(long *)(lVar5 + 0x620);
  local_70 = 0;
  iVar3 = strcmp(param_2,"null");
  if (iVar3 == 0) {
    __mca_log_info("[mca_quick_charge]%s:%d no need parse volt para\n",
                   "mca_quick_charge_parse_volt_para",0xc31);
  }
  else {
    uVar4 = mca_parse_dts_count_strings(param_1,param_2,10,3);
    if ((int)uVar4 < 0) {
      __mca_log_err("[mca_quick_charge]%s:%d parse %s failed\n","mca_quick_charge_parse_volt_para",
                    0xc38,param_2);
LAB_00107a74:
      uVar6 = 0xffffffff;
      goto LAB_00107a98;
    }
    *param_3 = uVar4 / 3;
    uVar8 = ((ulong)uVar4 / 3) * 0xc;
    lVar5 = __kmalloc(uVar8,0xdc0);
    *(long *)(param_3 + 4) = lVar5;
    if (lVar5 == 0) {
      __mca_log_err("[mca_quick_charge]%s:%d volt para no mem\n","mca_quick_charge_parse_volt_para",
                    0xc3f);
      uVar6 = 0xfffffff4;
      goto LAB_00107a98;
    }
    if (uVar4 != 0) {
      uVar9 = 0;
      do {
        iVar3 = mca_parse_dts_string_index(param_1,param_2,uVar9,&local_70);
        if (iVar3 != 0) goto LAB_00107a74;
        uVar1 = uVar9 % 3;
        if (uVar1 == 2) {
          lVar7 = lVar5 + ((ulong)uVar9 / 3) * 0xc + 8;
LAB_001079c8:
          iVar3 = kstrtoint(local_70,10,lVar7);
          if (iVar3 != 0) {
            kfree(lVar5);
            goto LAB_00107a74;
          }
        }
        else {
          if (uVar1 == 1) {
            lVar7 = lVar5 + (ulong)(uVar9 / 3) * 0xc + 4;
            goto LAB_001079c8;
          }
          if (uVar1 == 0) {
            lVar7 = lVar5 + (ulong)(uVar9 / 3) * 0xc;
            goto LAB_001079c8;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar4 != uVar9);
    }
    if (0 < (int)*param_3) {
      lVar7 = 0;
      uVar10 = 0;
      do {
        if ((((ulong)uVar4 / 3 <= uVar10) || (uVar8 < lVar7 + 4U || uVar8 - (lVar7 + 4U) == 0)) ||
           (uVar8 < lVar7 + 8U || uVar8 - (lVar7 + 8U) == 0)) {
                    // WARNING: Does not return
          pcVar2 = (code *)SoftwareBreakpoint(1,0x107b58);
          (*pcVar2)();
        }
        __mca_log_info("[mca_quick_charge]%s:%d volt_para %d %d %d\n",
                       "mca_quick_charge_parse_volt_para",0xc5d,*(undefined4 *)(lVar5 + lVar7),
                       *(undefined4 *)(lVar5 + lVar7 + 4),*(undefined4 *)(lVar5 + lVar7 + 8));
        uVar10 = uVar10 + 1;
        lVar7 = lVar7 + 0xc;
      } while ((long)uVar10 < (long)(int)*param_3);
    }
  }
  uVar6 = 0;
LAB_00107a98:
  lVar5 = sp_el0;
  if (*(long *)(lVar5 + 0x620) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar6);
  }
  return;
}



void mca_quick_charge_parse_stage_para(undefined8 param_1,char *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = strcmp(param_2,"null");
  if (iVar2 == 0) {
    __mca_log_info("[mca_quick_charge]%s:%d no need parse stage para\n",
                   "mca_quick_charge_parse_stage_para",0xc69);
  }
  else {
    uVar1 = *param_3 << 1;
    if ((int)uVar1 < 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = __kmalloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2,0xdc0);
    }
    *(undefined8 *)(param_3 + 2) = uVar3;
    if (*(long *)(param_3 + 4) == 0) {
      __mca_log_err("[mca_quick_charge]%s:%d volt para no mem\n","mca_quick_charge_parse_stage_para"
                    ,0xc6f);
    }
    else {
      mca_parse_dts_u32_array(param_1,param_2,uVar3,*param_3 << 1);
    }
  }
  return;
}



undefined8 mca_quick_charge_div1_single_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div1_single_voter_cb",0xf87,param_3);
    *(undefined4 *)(param_2 + 0x4b8) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_div1_multi_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div1_multi_voter_cb",0xf94,param_3);
    *(undefined4 *)(param_2 + 0x4bc) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_div2_single_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div2_single_voter_cb",0xfa1,param_3);
    *(undefined4 *)(param_2 + 0x4c0) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_div2_multi_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div2_multi_voter_cb",0xfae,param_3);
    *(undefined4 *)(param_2 + 0x4c4) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_div4_single_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div4_single_voter_cb",0xfbb,param_3);
    *(undefined4 *)(param_2 + 0x4c8) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_div4_multi_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div4_multi_voter_cb",0xfc8,param_3);
    *(undefined4 *)(param_2 + 0x4cc) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_chg_disable_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x784) = param_3;
    __mca_log_info("[mca_quick_charge]%s:%d force_stop: %d\n",
                   "mca_quick_charge_chg_disable_voter_cb",0xfd6,param_3);
    if (*(int *)(param_2 + 0x784) != 0) {
      cancel_delayed_work_sync(param_2 + 0x20);
      mca_quick_charge_stop_charging(param_2);
    }
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_chg_en_voter_cb(undefined8 param_1,long param_2,int param_3)

{
  if (param_2 != 0) {
    *(int *)(param_2 + 0x720) = param_3;
    if (param_3 == 0) {
      cancel_delayed_work_sync(param_2 + 0x20);
      mca_quick_charge_stop_charging(param_2);
    }
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_single_chg_cur_voter_cb(undefined8 param_1,long param_2,int param_3)

{
  bool bVar1;
  undefined8 uVar2;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 0x724) = param_3;
    bVar1 = param_3 == 0;
    if (bVar1) {
      mca_vote(*(undefined8 *)(param_2 + 0x1d0),"if_ops",0,0);
      mca_vote(*(undefined8 *)(param_2 + 0x1e0),"if_ops",0,0);
      uVar2 = *(undefined8 *)(param_2 + 0x1f0);
      param_3 = 0;
    }
    else {
      mca_vote(*(undefined8 *)(param_2 + 0x1d0),"if_ops",1,param_3);
      mca_vote(*(undefined8 *)(param_2 + 0x1e0),"if_ops",1,param_3);
      uVar2 = *(undefined8 *)(param_2 + 0x1f0);
    }
    mca_vote(uVar2,"if_ops",!bVar1,param_3);
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_multi_chg_cur_voter_cb(undefined8 param_1,long param_2,int param_3)

{
  bool bVar1;
  undefined8 uVar2;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 0x728) = param_3;
    bVar1 = param_3 == 0;
    if (bVar1) {
      mca_vote(*(undefined8 *)(param_2 + 0x1d8),"if_ops",0,0);
      mca_vote(*(undefined8 *)(param_2 + 0x1e8),"if_ops",0,0);
      uVar2 = *(undefined8 *)(param_2 + 0x1f8);
      param_3 = 0;
    }
    else {
      mca_vote(*(undefined8 *)(param_2 + 0x1d8),"if_ops",1,param_3);
      mca_vote(*(undefined8 *)(param_2 + 0x1e8),"if_ops",1,param_3);
      uVar2 = *(undefined8 *)(param_2 + 0x1f8);
    }
    mca_vote(uVar2,"if_ops",!bVar1,param_3);
    return 0;
  }
  return 0xffffffff;
}



void mca_quick_charge_stop_charging(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_5c;
  long local_58;
  
  lVar1 = sp_el0;
  local_58 = *(long *)(lVar1 + 0x620);
  local_5c = 0;
  __mca_log_err("[mca_quick_charge]%s:%d stop charge\n","mca_quick_charge_stop_charging",0x1ca);
  platform_class_cp_set_charging_enable(0,0);
  platform_class_cp_set_charging_enable(1,0);
  cancel_delayed_work_sync(param_1 + 0x130);
  iVar5 = *(int *)(param_1 + 0x4fc);
  if (iVar5 == 2) {
    platform_class_cp_set_default_fsw(0);
    iVar5 = 1;
  }
  platform_class_cp_set_default_fsw(iVar5);
  *(undefined8 *)(param_1 + 0x5ec) = 0;
  *(undefined8 *)(param_1 + 0x5f4) = 0;
  *(undefined8 *)(param_1 + 0x604) = 0;
  *(undefined8 *)(param_1 + 0x60c) = 0;
  *(undefined8 *)(param_1 + 0x61c) = 0;
  *(undefined8 *)(param_1 + 0x624) = 0;
  *(undefined8 *)(param_1 + 0x634) = 0;
  *(undefined8 *)(param_1 + 0x63c) = 0;
  *(undefined8 *)(param_1 + 0x64c) = 0;
  *(undefined8 *)(param_1 + 0x654) = 0;
  *(undefined8 *)(param_1 + 0x66c) = 0;
  *(undefined8 *)(param_1 + 0x664) = 0;
  *(undefined8 *)(param_1 + 0x684) = 0;
  *(undefined8 *)(param_1 + 0x67c) = 0;
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(undefined4 *)(param_1 + 0x614) = 0;
  uVar4 = 9000;
  if (*(int *)(param_1 + 0x794) != 0) {
    uVar4 = 5000;
  }
  *(undefined4 *)(param_1 + 0x62c) = 0;
  *(undefined4 *)(param_1 + 0x520) = uVar4;
  *(undefined4 *)(param_1 + 0x644) = 0;
  *(undefined4 *)(param_1 + 0x65c) = 0;
  *(undefined4 *)(param_1 + 0x674) = 0;
  *(undefined4 *)(param_1 + 0x68c) = 0;
  *(undefined1 *)(param_1 + 0x7c1) = 0;
  *(undefined4 *)(param_1 + 0x7c8) = 0;
  *(undefined1 *)(param_1 + 0x71c) = 0;
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined8 *)(param_1 + 0x6b8) = 0;
  *(undefined8 *)(param_1 + 0x6c0) = 0;
  *(undefined8 *)(param_1 + 0x6c8) = 0;
  *(undefined8 *)(param_1 + 0x6d0) = 0;
  *(undefined8 *)(param_1 + 0x6d8) = 0;
  *(undefined8 *)(param_1 + 0x6e0) = 0;
  *(undefined8 *)(param_1 + 0x6e8) = 0;
  *(undefined8 *)(param_1 + 0x6f0) = 0;
  *(undefined8 *)(param_1 + 0x6f8) = 0;
  *(undefined8 *)(param_1 + 0x700) = 0;
  *(undefined8 *)(param_1 + 0x708) = 0;
  *(undefined8 *)(param_1 + 0x710) = 0;
  *(undefined4 *)(param_1 + 0x524) = 2000;
  *(undefined1 *)(param_1 + 0x32d) = 1;
  if ((*(int *)(param_1 + 0x4d0) - 0xbU < 2) && (*(char *)(param_1 + 0x834) != '\0')) {
    protocol_class_pd_set_fixed_volt(0,5000);
    uVar3 = stategy_quickchg_is_pdo_9v(param_1);
    if (((uVar3 & 1) != 0) && (*(int *)(param_1 + 0x794) == 0)) {
      protocol_class_pd_set_fixed_volt(0,9000);
    }
  }
  else {
    iVar5 = 10;
    do {
      platform_class_cp_get_bus_voltage(0,&local_5c);
      __mca_log_info("[mca_quick_charge]%s:%d avoid vusb_ovp. cp_vbus: %d\n",
                     "mca_quick_charge_stop_charging",499,local_5c);
      if (local_5c < 12000) break;
      iVar2 = mca_quick_charge_req_adp_volt_and_cur(param_1);
      if (iVar2 != 0) {
        __mca_log_err("[mca_quick_charge]%s:%d stop req volt failed\n",
                      "mca_quick_charge_stop_charging",0x1f8);
      }
      platform_class_cp_get_bus_voltage(0,&local_5c);
      __mca_log_info("[mca_quick_charge]%s:%d avoid vusb_ovp. after request, cp_vbus: %d\n",
                     "mca_quick_charge_stop_charging",0x1fa,local_5c);
      if (local_5c < 12000) break;
      mca_quick_charge_msleep(300,param_1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = *(int *)(param_1 + 0x4fc);
  if (iVar5 == 2) {
    iVar5 = 1;
    platform_class_cp_set_mode(0,1);
  }
  platform_class_cp_set_mode(iVar5,1);
  if (*(int *)(param_1 + 0x248) != 0) {
    strategy_quickchg_enable_buck_charging(param_1,0,0,0);
  }
  mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
  if (*(int *)(param_1 + 0x7c4) != 0) {
    mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",0,0);
    mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",0,0);
  }
  platform_class_cp_enable_adc(0,0);
  platform_class_cp_enable_adc(1,0);
  *(undefined8 *)(param_1 + 0x5c8) = 0;
  *(undefined8 *)(param_1 + 0x6b0) = 0;
  if (*(int *)(param_1 + 0x4d4) != 2) {
    *(undefined4 *)(param_1 + 0x4d4) = 0;
  }
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



undefined4 stategy_quickchg_is_pdo_9v(long param_1)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = sp_el0;
  local_28 = *(long *)(lVar1 + 0x620);
  if (*(int *)(param_1 + 0x4d0) - 10U < 3) {
    local_38 = 0;
    local_30 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = 0;
    local_70 = 0;
    local_88 = 0;
    local_80 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    iVar3 = protocol_class_get_adapter_power_cap(0,&local_b8);
    uVar5 = 0;
    if (iVar3 != 0) goto LAB_001084c8;
    if ((int)local_b8 == 0) {
      __mca_log_info("[mca_quick_charge]%s:%d  pd 2.0 pwr_cap.nums is null\n",
                     "stategy_quickchg_is_pdo_9v",0x16d);
    }
    else if (0 < (int)local_b8) {
      if (((int)local_a8 == 9000) && (uStack_b0._4_4_ == 9000)) {
        uVar4 = 0;
LAB_0010847c:
        uVar5 = 1;
        __mca_log_info("[mca_quick_charge]%s:%d pdo[%d] can support 9v: %d\n",
                       "stategy_quickchg_is_pdo_9v",0x175,uVar4,1);
        goto LAB_001084c8;
      }
      if ((int)local_b8 != 1) {
        if ((local_98._4_4_ == 9000) && ((int)local_98 == 9000)) {
          uVar4 = 1;
          goto LAB_0010847c;
        }
        if ((int)local_b8 != 2) {
          if (((int)local_80 == 9000) && (local_88._4_4_ == 9000)) {
            uVar4 = 2;
            goto LAB_0010847c;
          }
          if ((int)local_b8 != 3) {
            if ((local_70._4_4_ == 9000) && ((int)local_70 == 9000)) {
              uVar4 = 3;
              goto LAB_0010847c;
            }
            if ((int)local_b8 != 4) {
              if (((int)local_58 == 9000) && (uStack_60._4_4_ == 9000)) {
                uVar4 = 4;
                goto LAB_0010847c;
              }
              if ((int)local_b8 != 5) {
                if ((local_48._4_4_ == 9000) && ((int)local_48 == 9000)) {
                  uVar4 = 5;
                  goto LAB_0010847c;
                }
                if ((int)local_b8 != 6) {
                  if (((int)local_30 == 9000) && (local_38._4_4_ == 9000)) {
                    uVar4 = 6;
                    goto LAB_0010847c;
                  }
                  if ((int)local_b8 != 7) {
                    // WARNING: Does not return
                    pcVar2 = (code *)SoftwareBreakpoint(0x5512,0x1085e8);
                    (*pcVar2)();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar5 = 0;
LAB_001084c8:
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) == local_28) {
    return uVar5;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



undefined8 mca_quick_charge_req_adp_volt_and_cur(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  __mca_log_info("[mca_quick_charge]%s:%d req adp volt=%d, cur=%d\n",
                 "mca_quick_charge_req_adp_volt_and_cur",0x183,*(undefined4 *)(param_1 + 0x520),
                 *(undefined4 *)(param_1 + 0x524));
  iVar1 = *(int *)(param_1 + 0x530);
  if ((0 < iVar1) && (iVar2 = *(int *)(param_1 + 0x52c), 0 < iVar2)) {
    iVar3 = *(int *)(param_1 + 0x524);
    if (iVar1 < *(int *)(param_1 + 0x524)) {
      *(int *)(param_1 + 0x524) = iVar1;
      iVar3 = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x520);
    if (iVar2 < *(int *)(param_1 + 0x520)) {
      *(int *)(param_1 + 0x520) = iVar2;
      iVar1 = iVar2;
    }
    if (*(int *)(param_1 + 0x528) <= iVar1) {
      iVar2 = *(int *)(param_1 + 0x4d0);
      if (iVar2 - 7U < 2) {
        protocol_class_qc_set_volt(0,iVar1,iVar3);
      }
      else {
        if (iVar2 - 0xbU < 2) {
          if (*(char *)(param_1 + 0x32d) == '\0') {
            protocol_class_set_adapter_volt_and_curr(*(undefined4 *)(param_1 + 0x4f0));
            return 0;
          }
          uVar4 = stategy_quickchg_is_pdo_9v(param_1);
          if (((uVar4 & 1) == 0) || (*(int *)(param_1 + 0x794) != 0)) {
            uVar6 = 5000;
          }
          else {
            uVar6 = 9000;
          }
          protocol_class_pd_set_fixed_volt(0,uVar6);
          uVar5 = 0x1a0;
        }
        else {
          if (iVar2 != 10) {
            return 0;
          }
          uVar4 = stategy_quickchg_is_pdo_9v(param_1);
          if (((uVar4 & 1) == 0) || (*(int *)(param_1 + 0x794) != 0)) {
            uVar6 = 5000;
          }
          else {
            uVar6 = 9000;
          }
          protocol_class_pd_set_fixed_volt(0,uVar6);
          uVar5 = 0x1aa;
        }
        __mca_log_err("[mca_quick_charge]%s:%d PD2.0 REQUEST VOLT = %d\n",
                      "mca_quick_charge_req_adp_volt_and_cur",uVar5,uVar6);
      }
      return 0;
    }
    __mca_log_err("[mca_quick_charge]%s:%d volt req too low, return err\n",
                  "mca_quick_charge_req_adp_volt_and_cur",399);
  }
  return 0xffffffff;
}



void mca_quick_charge_msleep(ulong param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int local_2c;
  long local_28;
  
  lVar2 = sp_el0;
  local_28 = *(long *)(lVar2 + 0x620);
  local_2c = 1;
  uVar6 = (param_1 & 0xffffffff) / 10;
  do {
    mca_strategy_func_get_status(0,0,&local_2c);
    iVar4 = *(int *)(param_2 + 0x784);
    if (*(int *)(param_2 + 0x4b0) == 0) {
      iVar5 = *(int *)(param_2 + 0x4d8);
LAB_00108814:
      __mca_log_err("[mca_quick_charge]%s:%d sleep fast return, online: %d, force_stop: %d, type_chg: %d, buck_online: %d, sysfs_chg_enable %d\n"
                    ,"mca_quick_charge_msleep",0x55,*(int *)(param_2 + 0x4b0),iVar4,iVar5,local_2c,
                    *(undefined4 *)(param_2 + 0x720));
      uVar3 = 0xffffffff;
      goto LAB_00108838;
    }
    iVar5 = *(int *)(param_2 + 0x4d8);
    if (((iVar4 != 0) || (iVar5 != 0)) || (local_2c == 0)) goto LAB_00108814;
    if (*(int *)(param_2 + 0x720) == 0) {
      iVar4 = 0;
      iVar5 = 0;
      goto LAB_00108814;
    }
    usleep_range_state(0x26ac,11000,2);
    uVar1 = (int)uVar6 - 1;
    uVar6 = (ulong)uVar1;
  } while (uVar1 != 0);
  uVar3 = 0;
LAB_00108838:
  lVar2 = sp_el0;
  if (*(long *)(lVar2 + 0x620) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar3);
}



void strategy_quickchg_enable_buck_charging
               (long param_1,undefined4 param_2,undefined4 param_3,ulong param_4)

{
  undefined4 uVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  char local_3c [4];
  long local_38;
  
  lVar2 = sp_el0;
  local_38 = *(long *)(lVar2 + 0x620);
  local_3c[0] = '\0';
  platform_class_cp_get_charging_enabled(*(undefined4 *)(param_1 + 0x4fc),local_3c);
  mca_quick_charge_update_ibus(param_1);
  if (((((param_4 & 1) == 0) || (local_3c[0] == '\0')) ||
      ((strategy_quickchg_enable_buck_charging_enable_once & 1) != 0)) ||
     (*(int *)(param_1 + 0x5a0) < 0x9c5)) {
    if ((((param_4 & 1) != 0) || (strategy_quickchg_enable_buck_charging_disable_once != '\x01')) ||
       (0xf08 < *(int *)(param_1 + 0x5a0) - 1U)) goto LAB_001089f4;
    strategy_quickchg_enable_buck_charging_disable_once = '\0';
    strategy_quickchg_enable_buck_charging_enable_once = 0;
    platform_class_buckchg_ops_set_buck_fsw(0,5000);
    mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",1,1);
    mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",0,param_2);
    mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",0,param_3);
    uVar1 = *(undefined4 *)(param_1 + 0x5a0);
    pcVar3 = "[mca_quick_charge]%s:%d disable buck parallel charging!, ibus: %d\n";
    uVar4 = 0x88d;
  }
  else {
    strategy_quickchg_enable_buck_charging_enable_once = 1;
    strategy_quickchg_enable_buck_charging_disable_once = '\x01';
    platform_class_buckchg_ops_set_buck_fsw(0,18000);
    mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
    mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",1,param_2);
    mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",1,param_3);
    uVar1 = *(undefined4 *)(param_1 + 0x5a0);
    pcVar3 = "[mca_quick_charge]%s:%d enable buck parallel charging! ibus :%d\n";
    uVar4 = 0x884;
  }
  __mca_log_err(pcVar3,"strategy_quickchg_enable_buck_charging",uVar4,uVar1);
LAB_001089f4:
  lVar2 = sp_el0;
  if (*(long *)(lVar2 + 0x620) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void mca_quick_charge_update_ibus(long param_1)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  int local_3c;
  int local_38 [4];
  long local_28;
  
  lVar2 = sp_el0;
  local_28 = *(long *)(lVar2 + 0x620);
  uVar1 = *(uint *)(param_1 + 0x4fc);
  local_3c = 0;
  local_38[2] = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  if (uVar1 == 2) {
    iVar4 = platform_class_cp_get_bus_current(0,local_38);
    if (iVar4 != 0) {
      uVar5 = 0xffffffff;
      *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + 1;
      goto LAB_00108b64;
    }
    iVar4 = platform_class_cp_get_bus_current(1,(ulong)local_38 | 4);
    if (iVar4 != 0) {
      uVar5 = 0xffffffff;
      *(int *)(param_1 + 0x4e8) = *(int *)(param_1 + 0x4e8) + 1;
      goto LAB_00108b64;
    }
  }
  else {
    if (3 < uVar1) {
LAB_00108b90:
                    // WARNING: Does not return
      pcVar3 = (code *)SoftwareBreakpoint(0x5512,0x108b94);
      (*pcVar3)();
    }
    iVar4 = platform_class_cp_get_bus_current((ulong)uVar1,local_38 + uVar1);
    if (iVar4 != 0) {
      if (*(uint *)(param_1 + 0x4fc) < 4) {
        param_1 = param_1 + (ulong)*(uint *)(param_1 + 0x4fc) * 4;
        uVar5 = 0xffffffff;
        *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + 1;
        goto LAB_00108b64;
      }
      goto LAB_00108b90;
    }
  }
  *(int *)(param_1 + 0x5a0) = local_38[1] + local_38[0];
  if ((*(int *)(param_1 + 0x248) == 0) && (*(int *)(param_1 + 0x7c4) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = platform_class_buckchg_ops_get_bus_curr(0,&local_3c);
    if ((int)uVar5 == 0) {
      *(int *)(param_1 + 0x5a0) = *(int *)(param_1 + 0x5a0) + local_3c / 1000;
    }
    else {
      __mca_log_err("[mca_quick_charge]%s:%d get buck ibus failed!\n","mca_quick_charge_update_ibus"
                    ,0xad);
      uVar5 = 0xffffffff;
    }
  }
LAB_00108b64:
  lVar2 = sp_el0;
  if (*(long *)(lVar2 + 0x620) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar5);
}



long mca_quick_charge_sysfs_show(long param_1,undefined8 *param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  char *__format;
  ulong uVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x98);
  if ((lVar10 == 0) ||
     (lVar8 = mca_sysfs_lookup_attr(*param_2,&mca_quick_charge_sysfs_field_tbl,9), lVar8 == 0)) {
    return -1;
  }
  switch(*(undefined4 *)(lVar8 + 0x20)) {
  case 0:
    iVar7 = snprintf(param_3,0x1000,"div4_en=%d div2_en=%d div1_en=%d\n",
                     (ulong)*(uint *)(lVar10 + 0x734),(ulong)*(uint *)(lVar10 + 0x730),
                     (ulong)*(uint *)(lVar10 + 0x72c));
    goto LAB_00108cc0;
  case 1:
    uVar1 = *(uint *)(lVar10 + 0x750);
    uVar2 = *(uint *)(lVar10 + 0x754);
    __format = "div4_m=%d div4_s=%d div2_m=%d div2_s=%d div1_m=%d div1_s=%d\n";
    uVar3 = *(uint *)(lVar10 + 0x744);
    uVar4 = *(uint *)(lVar10 + 0x748);
    uVar5 = *(uint *)(lVar10 + 0x738);
    uVar6 = *(undefined4 *)(lVar10 + 0x73c);
    goto LAB_00108c84;
  case 2:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x514);
    break;
  case 3:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x7a0);
    break;
  case 4:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x51c);
    break;
  case 5:
    uVar1 = *(uint *)(lVar10 + 0x76c);
    uVar2 = *(uint *)(lVar10 + 0x770);
    __format = "div4_s=%d div4_m=%d div2_s=%d div2_m=%d div1_s=%d div1_m=%d\n";
    uVar3 = *(uint *)(lVar10 + 0x764);
    uVar4 = *(uint *)(lVar10 + 0x768);
    uVar5 = *(uint *)(lVar10 + 0x75c);
    uVar6 = *(undefined4 *)(lVar10 + 0x760);
LAB_00108c84:
    iVar7 = snprintf(param_3,0x1000,__format,(ulong)uVar1,(ulong)uVar2,(ulong)uVar3,(ulong)uVar4,
                     (ulong)uVar5,uVar6);
    goto LAB_00108cc0;
  case 6:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x774);
    break;
  case 7:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x778);
    break;
  case 8:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x5e0);
    break;
  default:
    iVar7 = 0;
    goto LAB_00108cc0;
  }
  iVar7 = snprintf(param_3,0x1000,"%d\n",uVar9);
LAB_00108cc0:
  return (long)iVar7;
}



undefined8
mca_quick_charge_sysfs_store(ulong param_1,undefined8 *param_2,char *param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar7 = sp_el0;
  local_68 = *(long *)(lVar7 + 0x620);
  lVar7 = *(long *)(param_1 + 0x98);
  if ((lVar7 == 0) ||
     (param_1 = mca_sysfs_lookup_attr(*param_2,&mca_quick_charge_sysfs_field_tbl,9), param_1 == 0))
  {
    param_4 = 0xffffffffffffffff;
    goto switchD_00108d54_caseD_2;
  }
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
    local_78 = 0;
    uStack_70 = 0;
    local_80 = local_80 & 0xffffffff;
    iVar1 = sscanf(param_3,"%s %d",&local_78,(long)&local_80 + 4);
    if (iVar1 == 2) {
      if ((int)local_78 == 0x6c6c61) {
        param_1 = __mca_log_info("[mca_quick_charge]%s:%d set all mode enable %d\n",
                                 "mca_quick_charge_set_chg_enable",0xed5,local_80._4_4_);
        *(int *)(lVar7 + 0x72c) = local_80._4_4_;
        *(int *)(lVar7 + 0x730) = local_80._4_4_;
        *(int *)(lVar7 + 0x734) = local_80._4_4_;
        if (local_80._4_4_ != 0) {
          *(undefined4 *)(lVar7 + 0x4b4) = *(undefined4 *)(lVar7 + 0x2d4);
          break;
        }
        iVar1 = *(int *)(lVar7 + 0x4d4);
        *(undefined4 *)(lVar7 + 0x4b4) = 0;
      }
      else {
        param_1 = 2;
        if ((int)local_78 == 0x34766964 && local_78._4_1_ == '\0') {
          lVar4 = 2;
        }
        else if ((int)local_78 == 0x32766964 && local_78._4_1_ == '\0') {
          lVar4 = 1;
        }
        else {
          if ((int)local_78 != 0x31766964 || local_78._4_1_ != '\0') break;
          lVar4 = 0;
        }
        lVar5 = lVar7 + lVar4 * 4;
        if (*(int *)(lVar5 + 0x72c) == local_80._4_4_) break;
        uVar2 = *(uint *)(lVar7 + 0x4b4);
        *(int *)(lVar5 + 0x72c) = local_80._4_4_;
        uVar3 = (uint)(1L << lVar4);
        if (local_80._4_4_ != 0) {
          *(uint *)(lVar7 + 0x4b4) = uVar2 | uVar3;
          break;
        }
        *(uint *)(lVar7 + 0x4b4) = uVar2 & (uVar3 ^ 0xffffffff);
        if (1L << lVar4 != (long)*(int *)(lVar7 + 0x4f4)) break;
        iVar1 = *(int *)(lVar7 + 0x4d4);
      }
      if (iVar1 == 1) {
        cancel_delayed_work_sync(lVar7 + 0x20);
        param_1 = mca_quick_charge_stop_charging(lVar7);
      }
    }
    else {
      param_1 = __mca_log_err("[mca_quick_charge]%s:%d unable to parse input:%s\n",
                              "mca_quick_charge_set_chg_enable",0xed0,param_3);
    }
    break;
  case 1:
    local_78 = 0;
    uStack_70 = 0;
    local_80 = 0;
    while( true ) {
      for (; *param_3 == ' '; param_3 = param_3 + 1) {
      }
      if (*param_3 == '\0') break;
      uVar2 = sscanf(param_3,"div%d_%s %d",(long)&local_80 + 4,&local_78,&local_80);
      param_1 = (ulong)uVar2;
      if (uVar2 != 3) break;
      if (local_80._4_4_ == 1) {
        lVar4 = 0;
        local_80 = local_80 & 0xffffffff;
      }
      else if (local_80._4_4_ == 2) {
        local_80 = CONCAT44(1,(undefined4)local_80);
        lVar4 = 1;
      }
      else {
        if (local_80._4_4_ != 4) break;
        local_80 = CONCAT44(2,(undefined4)local_80);
        lVar4 = 2;
      }
      iVar1 = (int)local_78;
      if (iVar1 == 0x7473616d && local_78._3_4_ == 0x726574) {
        lVar5 = 0;
        lVar6 = 0xd;
      }
      else {
        if (iVar1 != 0x76616c73 || local_78._4_2_ != 0x65) break;
        lVar6 = 0xc;
        lVar5 = 1;
      }
      param_3 = param_3 + lVar6;
      *(undefined4 *)(lVar7 + lVar4 * 0xc + lVar5 * 4 + 0x738) = (undefined4)local_80;
    }
    break;
  case 3:
    sscanf(param_3,"%d",lVar7 + 0x7a0);
    *(undefined4 *)(lVar7 + 0x79c) = *(undefined4 *)(lVar7 + 0x7a0);
    mca_strategy_func_process(0,0x33);
    param_1 = mca_strategy_func_process(1,0x33,*(undefined4 *)(lVar7 + 0x79c));
    break;
  case 6:
    lVar7 = lVar7 + 0x774;
    goto LAB_00108f74;
  case 7:
    lVar7 = lVar7 + 0x778;
LAB_00108f74:
    uVar2 = sscanf(param_3,"%d",lVar7);
    param_1 = (ulong)uVar2;
  }
switchD_00108d54_caseD_2:
  lVar7 = sp_el0;
  if (*(long *)(lVar7 + 0x620) == local_68) {
    return param_4;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(param_1);
}



int mca_quick_get_parallel_volt_para(long param_1,uint param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  ulong uVar9;
  int local_4c;
  long local_48;
  
  lVar3 = sp_el0;
  local_48 = *(long *)(lVar3 + 0x620);
  uVar9 = (ulong)param_2;
  local_4c = 0;
  iVar5 = platform_fg_ops_get_temp(param_2,&local_4c);
  if (iVar5 != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d get flip batt temp fail\n",
                  "mca_quick_get_parallel_volt_para",0x2ff);
  }
  local_4c = local_4c / 10;
  __mca_log_info("[mca_quick_charge]%s:%d fg[%d]_temp = %d\n","mca_quick_get_parallel_volt_para",
                 0x302,param_2);
  lVar3 = param_1 + uVar9 * 0x10;
  uVar4 = *(uint *)(param_1 + (ulong)param_2 * 0x10 + 0x410);
  lVar6 = *(long *)(lVar3 + 0x418);
  if ((int)uVar4 < 1) {
    uVar8 = 0;
  }
  else {
    piVar7 = (int *)(lVar6 + 4);
    uVar1 = 0;
    do {
      uVar8 = uVar1;
      if ((piVar7[-1] <= local_4c) && (local_4c < *piVar7)) break;
      uVar1 = uVar8 + 1;
      piVar7 = piVar7 + 0x14;
      uVar8 = (ulong)uVar4;
    } while (uVar4 != uVar1);
  }
  plVar2 = (long *)(lVar3 + 0x418);
  if ((*(int *)(param_1 + 0x4d0) == 0xc) && (*(int *)(lVar6 + uVar8 * 0x50 + 0x38) != 0)) {
    __mca_log_info("[mca_quick_charge]%s:%d select ffc volt para\n",
                   "mca_quick_get_parallel_volt_para",0x30c);
    *(ulong *)(param_1 + uVar9 * 8 + 0x6a0) = *plVar2 + uVar8 * 0x50 + 0x38;
  }
  else if (*(int *)(lVar6 + uVar8 * 0x50 + 0x20) == 0) {
    __mca_log_err("[mca_quick_charge]%s:%d no volt para\n","mca_quick_get_parallel_volt_para",0x312)
    ;
    iVar5 = -1;
  }
  else {
    __mca_log_info("[mca_quick_charge]%s:%d select normal volt para\n",
                   "mca_quick_get_parallel_volt_para",0x30f);
    *(ulong *)(param_1 + uVar9 * 8 + 0x6a0) = *plVar2 + uVar8 * 0x50 + 0x20;
  }
  lVar3 = sp_el0;
  if (*(long *)(lVar3 + 0x620) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return iVar5;
}



void mca_quick_charge_select_stage(long param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  long lVar9;
  undefined1 uVar10;
  int iVar11;
  char cVar12;
  bool bVar13;
  int *piVar14;
  int *piVar15;
  long lVar16;
  char local_70 [4];
  undefined4 local_6c;
  long local_68;
  
  lVar16 = sp_el0;
  local_68 = *(long *)(lVar16 + 0x620);
  local_70[0] = '\0';
  puVar8 = (uint *)mca_get_hwid_info();
  iVar6 = strategy_class_fg_ops_get_voltage(param_1 + 0x574);
  if (((iVar6 == 0) && (0 < *(int *)(param_1 + 0x22c))) &&
     (iVar6 = platform_fg_ops_get_volt(0,param_1 + 0x57c), iVar6 == 0)) {
    platform_fg_ops_get_volt(1,param_1 + 0x580);
  }
  iVar6 = strategy_class_fg_ops_get_current(param_1 + 0x584);
  if ((iVar6 == 0) &&
     ((*(int *)(param_1 + 0x22c) < 1 ||
      ((iVar6 = platform_fg_ops_get_curr(0,param_1 + 0x58c), iVar6 == 0 &&
       (iVar6 = platform_fg_ops_get_curr(1,param_1 + 0x590), iVar6 == 0)))))) {
    iVar6 = -*(int *)(param_1 + 0x584) / 1000;
    *(int *)(param_1 + 0x584) = iVar6;
    *(int *)(param_1 + 0x58c) = -*(int *)(param_1 + 0x58c) / 1000;
    *(int *)(param_1 + 0x590) = -*(int *)(param_1 + 0x590) / 1000;
    *(int *)(param_1 + 0x598) = iVar6;
  }
  if (*(char *)(param_1 + 0x2e0) == '\0') {
    mca_quick_charge_update_ibus(param_1);
  }
  else {
    local_6c = 0;
    platform_class_cp_enable_adc(0,1);
    iVar6 = platform_class_cp_get_bus_current(0,&local_6c);
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 0x5a0) = local_6c;
    }
    else {
      *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + 1;
    }
  }
  lVar16 = 0;
  iVar6 = 0;
  bVar1 = true;
  do {
    bVar13 = bVar1;
    lVar9 = param_1 + lVar16 * 8;
    piVar14 = *(int **)(lVar9 + 0x690);
    if (piVar14 == (int *)0x0) break;
    puVar2 = (undefined8 *)(lVar9 + 0x690);
    uVar4 = *piVar14 - 1;
    if ((int)uVar4 < 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *piVar14 << 1;
      piVar14 = (int *)(*(long *)(piVar14 + 4) + (ulong)uVar4 * 0xc + 8);
      lVar9 = (ulong)uVar4 + 1;
      do {
        iVar11 = piVar14[-2];
        if ((int)lVar9 == *(int *)*puVar2) {
          iVar11 = iVar11 - *(int *)(param_1 + 0x220);
        }
        iVar3 = *piVar14;
        if (iVar11 <= *(int *)(param_1 + lVar16 * 4 + 0x574)) {
          if (iVar3 < *(int *)(param_1 + lVar16 * 4 + 0x584)) {
            iVar7 = iVar7 + -1;
          }
          goto LAB_00109498;
        }
        piVar14 = piVar14 + -3;
        __mca_log_info("[mca_quick_charge]%s:%d cc_max_volatge %d cv_min_current %d stage %d",
                       "mca_quick_charge_select_stage",0x5a6,iVar11,iVar3,iVar6);
        lVar5 = lVar9 + -1;
        iVar7 = iVar7 + -2;
        bVar1 = 0 < lVar9;
        lVar9 = lVar5;
      } while (lVar5 != 0 && bVar1);
      iVar7 = 0;
    }
LAB_00109498:
    lVar9 = ktime_get_coarse_with_offset(1);
    lVar9 = lVar9 / 1000000000;
    platform_class_cp_get_charging_enabled(0,local_70);
    cVar12 = local_70[0];
    if (*(char *)(param_1 + 0x7b4) == '\0') {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
      if (((*(int *)(param_1 + lVar16 * 4 + 0x5c8) < 2) && (local_70[0] != '\0')) &&
         ((cVar12 = '\x01', *(int *)(param_1 + 0x5d8) != 0 &&
          ((((puVar8 != (uint *)0x0 && (*puVar8 < 8)) &&
            ((1 << (ulong)(*puVar8 & 0x1f) & 0x96U) != 0)) &&
           ((long)*(int *)(param_1 + 0x7a8) <= lVar9 - *(long *)(param_1 + 0x7b8))))))) {
        __mca_log_info("[mca_quick_charge]%s:%d max current duration too long, switch next stage\n",
                       "mca_quick_charge_select_stage",0x5b4,1);
        uVar10 = *(undefined1 *)(param_1 + 0x7b4);
        iVar7 = 2;
        cVar12 = local_70[0];
      }
    }
    __mca_log_info("[mca_quick_charge]%s:%d fastchg_temp_flag %d, stage %d, cp_en %d, time_now %d, time_start %d, time_diff %d\n"
                   ,"mca_quick_charge_select_stage",0x5b8,uVar10,iVar7,cVar12,lVar9,
                   *(long *)(param_1 + 0x7b8),lVar9 - *(long *)(param_1 + 0x7b8));
    iVar6 = mca_quick_charge_jump_stage(iVar7,*puVar2);
    iVar7 = strategy_class_fg_get_fastcharge();
    lVar16 = param_1 + lVar16 * 4;
    if (((*(int *)(lVar16 + 0x5c8) < iVar6) || (iVar7 != *(int *)(param_1 + 0x5d8))) ||
       (*(int *)(param_1 + 0x5dc) != 0)) {
      *(undefined4 *)(param_1 + 0x5dc) = 0;
      *(int *)(lVar16 + 0x5c8) = iVar6;
    }
    lVar16 = 1;
    bVar1 = false;
  } while (bVar13);
  if (*(int *)(param_1 + 0x7c4) != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d get base and flip stage for ocp",
                   "mca_quick_charge_select_stage",0x5c3);
    piVar14 = *(int **)(param_1 + 0x6a0);
    uVar4 = *piVar14 - 1;
    if (-1 < (int)uVar4) {
      iVar7 = *piVar14 << 1;
      piVar15 = (int *)(*(long *)(piVar14 + 4) + (ulong)uVar4 * 0xc + 8);
      lVar16 = (ulong)uVar4 + 1;
      do {
        piVar14 = *(int **)(param_1 + 0x6a0);
        iVar11 = piVar15[-2];
        if ((int)lVar16 == *piVar14) {
          iVar11 = iVar11 - *(int *)(param_1 + 0x220);
        }
        iVar3 = *piVar15;
        if (iVar11 <= *(int *)(param_1 + 0x57c)) {
          if (iVar3 < *(int *)(param_1 + 0x58c)) {
            iVar7 = iVar7 + -1;
          }
          goto LAB_00109698;
        }
        piVar15 = piVar15 + -3;
        __mca_log_info("[mca_quick_charge]%s:%d cc_max_volatge %d cv_min_current %d stage %d",
                       "mca_quick_charge_select_stage",0x5d9,iVar11,iVar3,iVar6);
        lVar9 = lVar16 + -1;
        iVar7 = iVar7 + -2;
        bVar1 = 0 < lVar16;
        lVar16 = lVar9;
      } while (lVar9 != 0 && bVar1);
      piVar14 = *(int **)(param_1 + 0x6a0);
    }
    iVar7 = 0;
LAB_00109698:
    iVar6 = mca_quick_charge_jump_stage(iVar7,piVar14);
    iVar7 = strategy_class_fg_get_fastcharge();
    if ((*(int *)(param_1 + 0x5d0) < iVar6) ||
       (iVar11 = *(int *)(param_1 + 0x5d0), iVar7 != *(int *)(param_1 + 0x5d8))) {
      *(int *)(param_1 + 0x5d0) = iVar6;
      iVar11 = iVar6;
    }
    __mca_log_info("[mca_quick_charge]%s:%d parall_cur_stage[%d] %d","mca_quick_charge_select_stage"
                   ,0x5e1,0,iVar11);
    piVar14 = *(int **)(param_1 + 0x6a8);
    uVar4 = *piVar14 - 1;
    if (-1 < (int)uVar4) {
      iVar7 = *piVar14 << 1;
      piVar15 = (int *)(*(long *)(piVar14 + 4) + (ulong)uVar4 * 0xc + 8);
      lVar16 = (ulong)uVar4 + 1;
      do {
        piVar14 = *(int **)(param_1 + 0x6a8);
        iVar11 = piVar15[-2];
        if ((int)lVar16 == *piVar14) {
          iVar11 = iVar11 - *(int *)(param_1 + 0x220);
        }
        iVar3 = *piVar15;
        if (iVar11 <= *(int *)(param_1 + 0x580)) {
          if (iVar3 < *(int *)(param_1 + 0x590)) {
            iVar7 = iVar7 + -1;
          }
          goto LAB_00109770;
        }
        piVar15 = piVar15 + -3;
        __mca_log_info("[mca_quick_charge]%s:%d cc_max_volatge %d cv_min_current %d stage %d",
                       "mca_quick_charge_select_stage",0x5d9,iVar11,iVar3,iVar6);
        lVar9 = lVar16 + -1;
        iVar7 = iVar7 + -2;
        bVar1 = 0 < lVar16;
        lVar16 = lVar9;
      } while (lVar9 != 0 && bVar1);
      piVar14 = *(int **)(param_1 + 0x6a8);
    }
    iVar7 = 0;
LAB_00109770:
    iVar6 = mca_quick_charge_jump_stage(iVar7,piVar14);
    iVar7 = strategy_class_fg_get_fastcharge();
    if ((*(int *)(param_1 + 0x5d4) < iVar6) ||
       (iVar11 = *(int *)(param_1 + 0x5d4), iVar7 != *(int *)(param_1 + 0x5d8))) {
      *(int *)(param_1 + 0x5d4) = iVar6;
      iVar11 = iVar6;
    }
    __mca_log_info("[mca_quick_charge]%s:%d parall_cur_stage[%d] %d","mca_quick_charge_select_stage"
                   ,0x5e1,1,iVar11);
  }
  lVar16 = sp_el0;
  if (*(long *)(lVar16 + 0x620) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



void mca_quick_charge_change_path(long param_1)

{
  bool bVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  int local_3c;
  long local_38;
  
  lVar3 = sp_el0;
  local_38 = *(long *)(lVar3 + 0x620);
  if ((*(int *)(param_1 + 0x230) == 1) && (*(char *)(param_1 + 0x2e0) == '\0')) {
    __mca_log_debug("[mca_quick_charge]%s:%d cur_work_cp: %d\n","mca_quick_charge_change_path",0xa99
                    ,*(undefined4 *)(param_1 + 0x4fc));
    if (*(int *)(param_1 + 0x4fc) == 2) {
      iVar6 = mca_quick_charge_update_ibus(param_1);
      if ((iVar6 == 0) &&
         (*(int *)(param_1 + 0x5a0) <= *(int *)(param_1 + 0x554) - *(int *)(param_1 + 0x560))) {
        bVar5 = **(int **)(param_1 + 0x5b8) == 0;
        bVar1 = !bVar5;
        platform_class_cp_set_charging_enable(bVar1,0);
        platform_class_cp_enable_adc(bVar1,0);
        *(uint *)(param_1 + 0x4fc) = (uint)bVar5;
      }
    }
    else {
      iVar6 = mca_quick_charge_update_ibus(param_1);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0x5a0);
        lVar3 = 0x554;
        if (*(int *)(param_1 + 0x500) != 0) {
          lVar3 = 0x558;
        }
        iVar4 = *(int *)(param_1 + lVar3);
        local_3c = iVar6;
        __mca_log_info("[mca_quick_charge]%s:%d multi_ibus_th:%d, dual_cp_count:%d\n",
                       "mca_quick_charge_try2_multi_path",0xa6f,iVar4);
        if (*(int *)(param_1 + 0x55c) + iVar4 <= iVar6) {
          uVar7 = (ulong)(*(int *)(param_1 + 0x4fc) == 0);
          lVar3 = param_1 + uVar7 * 4;
          if (*(int *)(lVar3 + 0x4e4) < 5) {
            platform_class_cp_enable_adc(uVar7,1);
            iVar6 = platform_class_cp_set_mode(uVar7,*(undefined4 *)(param_1 + 0x4f8));
            if (iVar6 == 0) {
              platform_class_cp_set_charging_enable(uVar7,1);
              iVar6 = mca_quick_charge_msleep(500,param_1);
              if (iVar6 == 0) {
                iVar6 = platform_class_cp_get_bus_current(uVar7,&local_3c);
                if (iVar6 == 0) {
                  if (299 < local_3c) {
                    *(undefined4 *)(param_1 + 0x4fc) = 2;
                    *(int *)(param_1 + 0x500) = *(int *)(param_1 + 0x500) + 1;
                  }
                }
                else {
                  piVar2 = (int *)(lVar3 + 0x4e4);
                  *piVar2 = *piVar2 + 1;
                  platform_class_cp_set_charging_enable(uVar7,0);
                }
              }
            }
            else {
              __mca_log_err("[mca_quick_charge]%s:%d open path set cp mode fail\n",
                            "mca_quick_charge_try2_multi_path",0xa7e);
            }
          }
        }
      }
    }
  }
  lVar3 = sp_el0;
  if (*(long *)(lVar3 + 0x620) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void mca_check_cp_work_mode(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined8 uVar12;
  int local_6c;
  long local_68;
  
  lVar6 = sp_el0;
  local_68 = *(long *)(lVar6 + 0x620);
  if (6 < *(uint *)(param_1 + 0x5a4)) {
                    // WARNING: Does not return
    pcVar7 = (code *)SoftwareBreakpoint(0x5512,0x109f58);
    (*pcVar7)();
  }
  iVar10 = *(int *)(param_1 + 0x574);
  iVar9 = *(int *)(param_1 + 0x5c8);
  iVar1 = **(int **)(param_1 + 0x690);
  iVar2 = *(int *)(param_1 + (ulong)*(uint *)(param_1 + 0x5a4) * 0x18 + 0x5f4);
  __mca_log_info("[mca_quick_charge]%s:%d volt_para_size: %d, cur_stage:%d, vbat: %d, adp_min_volt: %d"
                 ,"mca_check_cp_work_mode",0x93a,iVar1,iVar9,iVar10,iVar2);
  if (*(char *)(param_1 + 0x819) == '\0') {
    if (iVar1 * 2 + -2 <= iVar9) {
      *(undefined1 *)(param_1 + 0x819) = 1;
      goto LAB_00109b2c;
    }
    iVar1 = *(int *)(param_1 + 0x5c8);
    iVar3 = *(int *)(param_1 + 0x224);
    iVar9 = iVar1;
    if (iVar1 < 0) {
      iVar9 = iVar1 + 1;
    }
    iVar9 = *(int *)(*(long *)(*(long *)(param_1 + 0x690) + 0x10) + (long)(iVar9 >> 1) * 0xc + 4);
    __mca_log_info("[mca_quick_charge]%s:%d cur_stage %d cur_max %d delta_cur %d cur_work_cp %d\n",
                   "mca_get_cpmode_unrelated_fcc",0x5f1,iVar1,iVar9,iVar3,
                   *(undefined4 *)(param_1 + 0x4fc));
    iVar1 = *(int *)(param_1 + 0x6b4);
    if (*(int *)(param_1 + 0x790) == 0) {
      iVar9 = iVar9 - iVar3;
    }
    else {
      iVar9 = (iVar9 << 3) / 10;
    }
    iVar5 = *(int *)(*(long *)(param_1 + 0x5b0) + (ulong)(*(int *)(param_1 + 0x4fc) == 2) * 4);
    iVar3 = iVar9;
    if (iVar5 <= iVar9) {
      iVar3 = iVar5;
    }
    if (iVar5 != 0) {
      iVar9 = iVar3;
    }
    iVar3 = iVar9;
    if (iVar1 <= iVar9) {
      iVar3 = iVar1;
    }
    if (iVar1 != 0) {
      iVar9 = iVar3;
    }
    if (*(int *)(param_1 + 0x564) <= iVar9) {
      iVar9 = *(int *)(param_1 + 0x564);
    }
    __mca_log_info("[mca_quick_charge]%s:%d cur_max %d secure_cur %d temp_max_cur %d thermal_cur %d\n"
                   ,"mca_get_cpmode_unrelated_fcc",0x605,iVar9);
    uVar8 = mca_select_cp_work_mode_by_current(param_1,iVar9);
    uVar4 = *(uint *)(param_1 + 0x814);
    if ((int)uVar4 < (int)uVar8) {
      __mca_log_info("[mca_quick_charge]%s:%d selected mode higher than default mode, use default mode\n"
                     ,"mca_check_cp_work_mode",0x947);
      uVar8 = uVar4;
    }
    __mca_log_info("[mca_quick_charge]%s:%d mode_unrelated_fcc: %d, current mode: %d, select mode: %d\n"
                   ,"mca_check_cp_work_mode",0x94a,iVar9,*(undefined4 *)(param_1 + 0x810),uVar8);
    if ((*(char *)(param_1 + 0x818) == '\0') || (iVar10 <= iVar2)) {
      if (uVar8 == 0) {
        if (*(char *)(param_1 + 0x818) == '\0') {
          uVar8 = 0;
          goto LAB_00109c78;
        }
        __mca_log_info("[mca_quick_charge]%s:%d vbat too low, won\'t use mode div1\n",
                       "mca_check_cp_work_mode",0x950);
        if (*(int *)(param_1 + 0x810) != 0) goto LAB_00109eec;
        uVar8 = *(uint *)(param_1 + 0x814);
      }
      goto LAB_00109b4c;
    }
    *(undefined1 *)(param_1 + 0x818) = 0;
    if (uVar8 != 0) goto LAB_00109b4c;
LAB_00109c78:
    if (uVar8 == *(uint *)(param_1 + 0x810)) goto LAB_00109eec;
    local_6c = 0;
    __mca_log_err("[mca_quick_charge]%s:%d stop charge\n","mca_cp_switch_mode_stop_charging",0x8dd);
    platform_class_cp_set_charging_enable(0,0);
    platform_class_cp_set_charging_enable(1,0);
    cancel_delayed_work_sync(param_1 + 0x130);
    iVar10 = *(int *)(param_1 + 0x4fc);
    if (iVar10 == 2) {
      platform_class_cp_set_default_fsw(0);
      iVar10 = 1;
    }
    platform_class_cp_set_default_fsw(iVar10);
    iVar10 = 10;
    *(undefined1 *)(param_1 + 0x32d) = 1;
    *(undefined1 *)(param_1 + 0x7c1) = 0;
    *(undefined8 *)(param_1 + 0x6b8) = 0;
    *(undefined8 *)(param_1 + 0x6c0) = 0;
    *(undefined8 *)(param_1 + 0x6c8) = 0;
    *(undefined8 *)(param_1 + 0x6d0) = 0;
    *(undefined8 *)(param_1 + 0x6d8) = 0;
    *(undefined8 *)(param_1 + 0x6e0) = 0;
    *(undefined8 *)(param_1 + 0x6e8) = 0;
    *(undefined8 *)(param_1 + 0x6f0) = 0;
    *(undefined8 *)(param_1 + 0x6f8) = 0;
    *(undefined8 *)(param_1 + 0x700) = 0;
    *(undefined8 *)(param_1 + 0x708) = 0;
    *(undefined8 *)(param_1 + 0x710) = 0;
    do {
      platform_class_cp_get_bus_voltage(0,&local_6c);
      __mca_log_info("[mca_quick_charge]%s:%d avoid vusb_ovp. cp_vbus: %d\n",
                     "mca_cp_switch_mode_stop_charging",0x8f3,local_6c);
      if (local_6c < 12000) break;
      iVar9 = mca_quick_charge_req_adp_volt_and_cur(param_1);
      if (iVar9 != 0) {
        __mca_log_err("[mca_quick_charge]%s:%d stop req volt failed\n",
                      "mca_cp_switch_mode_stop_charging",0x8f9);
      }
      platform_class_cp_get_bus_voltage(0,&local_6c);
      __mca_log_info("[mca_quick_charge]%s:%d avoid vusb_ovp. after request, cp_vbus: %d\n",
                     "mca_cp_switch_mode_stop_charging",0x8fb,local_6c);
      if (local_6c < 12000) break;
      mca_quick_charge_msleep(100,param_1);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    iVar10 = *(int *)(param_1 + 0x4fc);
    if (iVar10 == 2) {
      iVar10 = 1;
      platform_class_cp_set_mode(0,1);
    }
    platform_class_cp_set_mode(iVar10,1);
    platform_class_cp_enable_adc(0,0);
    platform_class_cp_enable_adc(1,0);
    *(int *)(param_1 + 0x4f4) = 1 << (ulong)(uVar8 & 0x1f);
    mca_quick_charge_update_work_mode_para(param_1);
    if ((*(int *)(param_1 + 0x430) != 0) &&
       (iVar10 = *(int *)(param_1 + 0x230), platform_class_cp_set_fsw(0,0x1e0), iVar10 == 1)) {
      platform_class_cp_set_fsw(1,0x1e0);
    }
    platform_class_cp_enable_busucp(*(undefined4 *)(param_1 + 0x4fc),0);
    iVar10 = mca_quick_charge_open_path(param_1);
    platform_class_cp_enable_busucp(*(undefined4 *)(param_1 + 0x4fc),1);
    if (iVar10 == 0) {
      *(undefined1 *)(param_1 + 0x32d) = 0;
      *(undefined1 *)(param_1 + 0x7c0) = 0;
      if (*(int *)(param_1 + 0x430) != 0) {
        queue_delayed_work_on(0x20,_system_wq,param_1 + 0x130,0x4e2);
      }
      *(uint *)(param_1 + 0x810) = uVar8;
      goto LAB_00109eec;
    }
    *(int *)(param_1 + 0x4e0) = *(int *)(param_1 + 0x4e0) + 1;
    mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
    platform_class_cp_set_charging_enable(*(undefined4 *)(param_1 + 0x4fc),0);
    *(undefined1 *)(param_1 + 0x32d) = 1;
    mca_quick_charge_req_adp_volt_and_cur(param_1);
    __mca_log_err("[mca_quick_charge]%s:%d open path fail\n","mca_cp_switch_mode_start_charging",
                  0x923);
    pcVar11 = "[ARCH-TF-CHARGER][mca_quick_charge]%s:%d mode switch start charging failed\n";
    uVar12 = 0x964;
    *(undefined1 *)(param_1 + 0x71c) = 1;
  }
  else {
LAB_00109b2c:
    uVar8 = *(uint *)(param_1 + 0x814);
    __mca_log_info("[mca_quick_charge]%s:%d last charging stage, use default mode: %d\n",
                   "mca_check_cp_work_mode",0x941,uVar8);
LAB_00109b4c:
    if (uVar8 < 3) goto LAB_00109c78;
    pcVar11 = "[mca_quick_charge]%s:%d cp mode selected result abnormal!\n";
    uVar12 = 0x959;
  }
  __mca_log_err(pcVar11,"mca_check_cp_work_mode",uVar12);
LAB_00109eec:
  lVar6 = sp_el0;
  if (*(long *)(lVar6 + 0x620) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



int mca_qc_quick_charge_regulation(long param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  char *pcVar17;
  bool bVar18;
  uint uVar19;
  int local_6c;
  long local_68;
  
  lVar3 = sp_el0;
  local_68 = *(long *)(lVar3 + 0x620);
  iVar15 = *(int *)(param_1 + 0x574);
  iVar5 = *(int *)(param_1 + 0x598);
  iVar6 = *(int *)(param_1 + 0x220);
  local_6c = 0;
  *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(param_1 + 0x56c);
  platform_class_cp_enable_adc(0,1);
  uVar16 = platform_class_cp_get_bus_current(0,&local_6c);
  iVar9 = local_6c;
  if ((int)uVar16 == 0) {
    local_6c = 0;
    *(int *)(param_1 + 0x5a0) = iVar9;
    iVar14 = platform_class_cp_get_bus_voltage(uVar16,&local_6c);
    iVar10 = local_6c;
    if (iVar14 != 0) {
      iVar15 = *(int *)(param_1 + 0x4e4);
      pcVar17 = "[mca_quick_charge]%s:%d regulation qc get vbus failed\n";
      uVar16 = 0x7f4;
      goto LAB_0010a010;
    }
    *(int *)(param_1 + 0x59c) = local_6c;
    __mca_log_info("[mca_quick_charge]%s:%d ibat: %d, ibus: %d, vbus:%d\n",
                   "mca_qc_get_vbus_change_trend",0x7f9,iVar5,iVar9,local_6c);
    bVar11 = *(int *)(param_1 + 0x4d0) != 7;
    uVar7 = *(uint *)(param_1 + 0x4c0);
    lVar3 = 0x2ec;
    if (bVar11) {
      lVar3 = 0x2f8;
    }
    lVar4 = 0x2f0;
    if (bVar11) {
      lVar4 = 0x2f4;
    }
    iVar14 = *(int *)(param_1 + lVar4);
    uVar19 = *(uint *)(param_1 + lVar3);
    if (0x5db < (int)uVar7) {
      uVar2 = uVar7;
      if ((int)uVar19 <= (int)uVar7) {
        uVar2 = uVar19;
      }
      iVar1 = (uVar7 >> 1) + 100;
      if (iVar14 <= iVar1) {
        iVar1 = iVar14;
      }
      __mca_log_info("[mca_quick_charge]%s:%d target_limit_fcc_ma: %d, target_limit_ibus_ma:%d\n",
                     "mca_qc_get_vbus_change_trend",0x808,uVar2,iVar1);
      iVar14 = iVar1;
      uVar19 = uVar2;
LAB_0010a0fc:
      bVar12 = iVar5 == mca_qc_get_vbus_change_trend_ibat_now_ma_before;
      bVar11 = mca_qc_get_vbus_change_trend_ibatt_count < 5;
      mca_qc_get_vbus_change_trend_ibatt_change = bVar12 && bVar11;
      if (bVar12 && bVar11) {
        mca_qc_get_vbus_change_trend_ibatt_count = mca_qc_get_vbus_change_trend_ibatt_count + 1;
      }
      else {
        mca_qc_get_vbus_change_trend_ibatt_count = 0;
        mca_qc_get_vbus_change_trend_ibat_now_ma_before = iVar5;
      }
      bVar13 = iVar15 == mca_qc_get_vbus_change_trend_vbat_now_mv_before;
      bVar8 = mca_qc_get_vbus_change_trend_vbatt_count < 5;
      mca_qc_get_vbus_change_trend_vbatt_change = bVar13 && bVar8;
      if (bVar13 && bVar8) {
        mca_qc_get_vbus_change_trend_vbatt_count = mca_qc_get_vbus_change_trend_vbatt_count + 1;
      }
      else {
        mca_qc_get_vbus_change_trend_vbatt_count = 0;
        mca_qc_get_vbus_change_trend_vbat_now_mv_before = iVar15;
      }
      if (*(int *)(param_1 + 0x4d0) == 8) {
        if ((*(int *)(param_1 + 0x2e8) < iVar10) || (iVar14 + -100 <= iVar9 || bVar13 && bVar8)) {
          bVar18 = false;
          if (!bVar13 || !bVar8) goto LAB_0010a240;
LAB_0010a254:
          if ((((int)(uVar19 + 0x32) < iVar5 & (mca_qc_get_vbus_change_trend_ibatt_change ^ 0xff))
               == 0) && (iVar9 <= iVar14 + 0x32)) goto LAB_0010a278;
        }
        else {
          bVar18 = false;
          if ((iVar15 < (*(int *)(param_1 + 0x310) - iVar6) + -0x14 && (!bVar12 || !bVar11)) &&
             (iVar5 < (int)(uVar19 - 0x32))) {
            __mca_log_info("[mca_quick_charge]%s:%d QC3P5 D plus pluse sent\n",
                           "mca_qc_get_vbus_change_trend",0x83a);
            bVar18 = true;
            if ((mca_qc_get_vbus_change_trend_vbatt_change & 1) != 0) goto LAB_0010a254;
          }
LAB_0010a240:
          if (iVar15 <= (*(int *)(param_1 + 0x310) - iVar6) + -10) goto LAB_0010a254;
        }
        pcVar17 = "[mca_quick_charge]%s:%d QC3P5 D mius pluse sent\n";
        uVar16 = 0x840;
LAB_0010a298:
        __mca_log_info(pcVar17,"mca_qc_get_vbus_change_trend",uVar16);
        uVar16 = 0x10;
      }
      else {
        if (*(int *)(param_1 + 0x4d0) != 7) goto LAB_0010a01c;
        if ((iVar10 <= *(int *)(param_1 + 0x2e4)) && (iVar9 < iVar14 + -800 && (!bVar13 || !bVar8)))
        {
          bVar18 = false;
          if ((iVar15 < (*(int *)(param_1 + 0x310) - iVar6) + -0x32 && (!bVar12 || !bVar11)) &&
             (iVar5 < (int)(uVar19 - 700))) {
            __mca_log_info("[mca_quick_charge]%s:%d QC3 D plus pluse sent\n",
                           "mca_qc_get_vbus_change_trend",0x828);
            bVar18 = true;
            if ((mca_qc_get_vbus_change_trend_vbatt_change & 1) != 0) goto LAB_0010a1c8;
          }
LAB_0010a1b4:
          if (iVar15 <= (*(int *)(param_1 + 0x310) - iVar6) + -0xf) goto LAB_0010a1c8;
LAB_0010a1e8:
          mca_qc_get_vbus_change_trend_decrement_count =
               mca_qc_get_vbus_change_trend_decrement_count + 1;
          if (mca_qc_get_vbus_change_trend_decrement_count != 2) goto LAB_0010a278;
          mca_qc_get_vbus_change_trend_decrement_count = 0;
          pcVar17 = "[mca_quick_charge]%s:%d QC3 D mius pluse sent\n";
          uVar16 = 0x831;
          goto LAB_0010a298;
        }
        bVar18 = false;
        if (!bVar13 || !bVar8) goto LAB_0010a1b4;
LAB_0010a1c8:
        if ((((int)uVar19 < iVar5 & (mca_qc_get_vbus_change_trend_ibatt_change ^ 0xff)) != 0) ||
           (iVar14 + 300 < iVar9)) goto LAB_0010a1e8;
LAB_0010a278:
        if (!bVar18) goto LAB_0010a01c;
        uVar16 = 0x20;
      }
      __mca_log_info("[mca_quick_charge]%s:%d QC3/3+ set hvdcp cmd %d\n",
                     "mca_qc_quick_charge_regulation",0x858,uVar16);
      iVar15 = protocol_class_qc_set_volt_cmd(0,uVar16);
      if (iVar15 != 0) {
        __mca_log_err("[mca_quick_charge]%s:%d QC3/3+ set pluse hvdcp cmd failed\n",
                      "mca_qc_quick_charge_regulation",0x85b);
      }
      goto LAB_0010a020;
    }
    if (uVar7 == 0) goto LAB_0010a0fc;
  }
  else {
    iVar15 = *(int *)(param_1 + 0x4e4);
    pcVar17 = "[mca_quick_charge]%s:%d regulation qc get ibus failed\n";
    uVar16 = 0x7ec;
LAB_0010a010:
    *(int *)(param_1 + 0x4e4) = iVar15 + 1;
    __mca_log_err(pcVar17,"mca_qc_get_vbus_change_trend",uVar16);
  }
LAB_0010a01c:
  iVar15 = 0;
LAB_0010a020:
  lVar3 = sp_el0;
  if (*(long *)(lVar3 + 0x620) == local_68) {
    return iVar15;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void mca_quick_charge_regulation(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  char cVar12;
  bool bVar13;
  long lVar14;
  bool bVar15;
  int iVar16;
  ulong uVar17;
  int *piVar18;
  char *pcVar19;
  int iVar20;
  undefined8 uVar21;
  int iVar22;
  long lVar23;
  ulong *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  ulong uVar30;
  uint uVar31;
  ulong uVar32;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar11 = sp_el0;
  local_68 = *(long *)(lVar11 + 0x620);
  uVar1 = *(uint *)(param_1 + 0x5c8);
  iVar2 = *(int *)(param_1 + 0x574);
  iVar3 = *(int *)(param_1 + 0x598);
  uVar31 = uVar1;
  if ((int)uVar1 < 0) {
    uVar31 = uVar1 + 1;
  }
  uVar4 = *(undefined4 *)
           (*(long *)(*(long *)(param_1 + 0x690) + 0x10) + (long)((int)uVar31 >> 1) * 0xc + 8);
  uVar17 = ktime_get_with_offset(1);
  lVar14 = mca_quick_charge_regulation_last_buck_time_ms;
  lVar11 = mca_quick_charge_regulation_last_boost_time_ms;
  local_84 = 0;
  iVar22 = **(int **)(param_1 + 0x690);
  piVar18 = (int *)mca_get_hwid_info();
  iVar16 = mca_quick_charge_update_ibus(param_1);
  if (iVar16 == 0) {
    iVar5 = *(int *)(param_1 + 0x5a0);
    mca_eu_pps_anti_disconnection_strategy(param_1);
    iVar28 = *(int *)(param_1 + 0x5c8);
    iVar29 = *(int *)(param_1 + 0x220);
    lVar23 = *(long *)(*(int **)(param_1 + 0x690) + 4);
    iVar16 = iVar28;
    if (iVar28 < 0) {
      iVar16 = iVar28 + 1;
    }
    iVar27 = *(int *)(param_1 + 0x56c) - iVar29;
    if (iVar27 < 0x1131) {
      iVar27 = *(int *)(param_1 + 0x56c);
    }
    iVar6 = *(int *)(lVar23 + (long)(**(int **)(param_1 + 0x690) + -1) * 0xc + 8);
    iVar20 = 0;
    if (iVar27 <= *(int *)(param_1 + 0x574)) {
      iVar20 = mca_quick_charger_get_secure_cur_over_volt_count + 1;
    }
    iVar16 = *(int *)(lVar23 + (long)(iVar16 >> 1) * 0xc + 4);
    *(int *)(param_1 + 0x6b0) = iVar27;
    mca_quick_charger_get_secure_cur_over_volt_count = iVar20;
    if ((3 < iVar20) && (*(char *)(param_1 + 0x7c1) == '\0')) {
      mca_quick_charger_get_secure_cur_over_volt_count = 0;
      *(undefined1 *)(param_1 + 0x7c1) = 1;
      iVar27 = *(int *)(param_1 + 0x584);
      if (*(int *)(param_1 + 0x6b4) != 0) {
        iVar27 = *(int *)(param_1 + 0x6b4);
      }
      iVar20 = iVar27 + -1000;
      if (iVar27 + -1000 <= iVar6) {
        iVar20 = iVar6;
      }
      *(int *)(param_1 + 0x6b4) = iVar20;
      if (iVar20 <= *(int *)(param_1 + 0x304)) {
        *(undefined1 *)(param_1 + 0x71c) = 1;
      }
      __mca_log_info("[mca_quick_charge]%s:%d trigger over voltage secure_cur: %d, pps_taper_fcc_ma: %d\n"
                     ,"mca_quick_charger_get_secure_cur",0x78d);
      iVar27 = *(int *)(param_1 + 0x6b0);
    }
    __mca_log_info("[mca_quick_charge]%s:%d max_vbatt:%d delta_fv:%d secure_cur:%d\n",
                   "mca_quick_charger_get_secure_cur",0x791,iVar27,iVar29,
                   *(undefined4 *)(param_1 + 0x6b4));
    iVar29 = *(int *)(param_1 + 0x224);
    iVar27 = *(int *)(param_1 + 0x6b4);
    __mca_log_info("[mca_quick_charge]%s:%d cur_stage %d cur_max %d delta_cur %d cur_work_cp %d\n",
                   "mca_quick_charge_select_max_ibat",0x7a4,iVar28,iVar16,iVar29,
                   *(undefined4 *)(param_1 + 0x4fc));
    if (*(int *)(param_1 + 0x790) == 0) {
      iVar16 = iVar16 - iVar29;
    }
    else {
      iVar16 = (iVar16 << 3) / 10;
    }
    bVar15 = *(int *)(param_1 + 0x4fc) == 2;
    lVar23 = 0x54c;
    if (!bVar15) {
      lVar23 = 0x548;
    }
    iVar20 = *(int *)(*(long *)(param_1 + 0x5b0) + (ulong)bVar15 * 4);
    iVar10 = *(int *)(param_1 + lVar23);
    __mca_log_info("[mca_quick_charge]%s:%d cur_max %d secure_cur %d channel_cur %d thermal_cur %d\n"
                   ,"mca_quick_charge_select_max_ibat",0x7b2,iVar16,iVar27,iVar10,iVar20);
    iVar29 = *(int *)(param_1 + 0x538);
    iVar28 = iVar16;
    if (iVar20 <= iVar16) {
      iVar28 = iVar20;
    }
    if (iVar20 != 0) {
      iVar16 = iVar28;
    }
    iVar28 = iVar16;
    if (iVar27 <= iVar16) {
      iVar28 = iVar27;
    }
    if (iVar27 != 0) {
      iVar16 = iVar28;
    }
    iVar28 = iVar16;
    if (iVar29 <= iVar16) {
      iVar28 = iVar29;
    }
    if (iVar29 != 0) {
      iVar16 = iVar28;
    }
    if (iVar10 <= iVar16) {
      iVar16 = iVar10;
    }
    iVar28 = *(int *)(param_1 + 0x53c) * *(int *)(param_1 + 0x530);
    if (*(int *)(param_1 + 0x564) <= iVar16) {
      iVar16 = *(int *)(param_1 + 0x564);
    }
    if (iVar28 <= iVar16) {
      iVar16 = iVar28;
    }
    if (*(int *)(param_1 + 0x7c4) != 0) {
      iVar29 = *(int *)(param_1 + 0x718);
      iVar28 = iVar16;
      if (iVar29 <= iVar16) {
        iVar28 = iVar29;
      }
      if (iVar29 != 0) {
        iVar16 = iVar28;
      }
    }
    if (iVar16 <= iVar6) {
      iVar16 = iVar6;
    }
    if ((*(int *)(param_1 + 0x4d0) == 0xb) && (*(int *)(param_1 + 0x798) == 0)) {
      iVar28 = iVar16 + -200;
      if (((*(int *)(param_1 + 0x228) == 0) || (iVar16 = 11000, iVar28 < 0x2af9)) &&
         (iVar16 = 6000, iVar28 < 0x1771 || *(int *)(param_1 + 0x228) != 0)) {
        iVar16 = iVar28;
      }
    }
    __mca_log_info("[mca_quick_charge]%s:%d support_base_flip:[]: %d\n",
                   "mca_quick_charge_select_max_ibat",0x7cb);
    if (*(int *)(param_1 + 0x7c4) != 0) {
      mca_quick_get_parallel_volt_para(param_1,0);
      mca_quick_get_parallel_volt_para(param_1,1);
      lVar23 = *(long *)(*(int **)(param_1 + 0x6a0) + 4);
      if (lVar23 != 0) {
        iVar29 = *(int *)(param_1 + 0x5d0);
        iVar28 = **(int **)(param_1 + 0x6a0) + -1;
        if (iVar29 <= iVar28 * 2) {
          iVar28 = iVar29 + 2;
          if (-1 < iVar29 + 1) {
            iVar28 = iVar29 + 1;
          }
          iVar28 = iVar28 >> 1;
        }
        iVar29 = *(int *)(lVar23 + (long)iVar28 * 0xc + 4);
        iVar28 = 0;
        if (iVar29 <= *(int *)(param_1 + 0x58c)) {
          iVar28 = mca_quick_charger_get_base_limit_cur_over_curr_count + 1;
        }
        bVar13 = iVar16 != 0;
        bVar15 = (bVar13 && iVar28 != 3) && (iVar16 == 0 || 2 < iVar28);
        if (bVar13 && 3 < iVar28) {
          iVar27 = iVar16 + -100;
          mca_quick_charger_get_base_limit_cur_over_curr_count = 0;
          mca_quick_charger_get_base_limit_cur_runSwOcp = bVar15;
          cVar12 = bVar15;
        }
        else {
          iVar27 = iVar16;
          mca_quick_charger_get_base_limit_cur_over_curr_count = iVar28;
          cVar12 = mca_quick_charger_get_base_limit_cur_runSwOcp;
          if ((*(int *)(param_1 + 0x58c) < iVar29 + -500) &&
             (cVar12 = '\0', mca_quick_charger_get_base_limit_cur_runSwOcp != '\0')) {
            iVar27 = 0;
            mca_quick_charger_get_base_limit_cur_runSwOcp = bVar15;
            cVar12 = bVar15;
          }
        }
        __mca_log_err("[mca_quick_charge]%s:%d runSwOcp:%d cur_base_stage:%d cur_volt_section:%d base_ibat:%d base_vbat:%d base_cur_max:%d over_curr_count:%d cur_max:%d final_cur:%d\n"
                      ,"mca_quick_charger_get_base_limit_cur",0x33c,cVar12);
        iVar28 = iVar16;
        if (iVar27 <= iVar16) {
          iVar28 = iVar27;
        }
        if (iVar27 != 0) {
          iVar16 = iVar28;
        }
      }
      lVar23 = *(long *)(*(int **)(param_1 + 0x6a8) + 4);
      if (lVar23 != 0) {
        iVar29 = *(int *)(param_1 + 0x5d4);
        uVar7 = *(undefined4 *)(param_1 + 0x590);
        uVar8 = *(undefined4 *)(param_1 + 0x580);
        iVar28 = **(int **)(param_1 + 0x6a8) + -1;
        if (iVar29 <= iVar28 * 2) {
          iVar28 = iVar29 + 2;
          if (-1 < iVar29 + 1) {
            iVar28 = iVar29 + 1;
          }
          iVar28 = iVar28 >> 1;
        }
        uVar9 = *(undefined4 *)(lVar23 + (long)iVar28 * 0xc + 4);
        platform_class_loadsw_set_ibat_limit(0,uVar9);
        __mca_log_err("[mca_quick_charge]%s:%d flip_curr_max %d, cur_stage %d, cur_volt_section:%d, ibat_slave %d, vbat_slave %d\n"
                      ,"mca_quick_charger_set_flip_cur",0x354,uVar9,iVar29,iVar28,uVar7,uVar8);
      }
    }
    *(int *)(param_1 + 0x7cc) = iVar16;
    if (iVar16 <= *(int *)(param_1 + 0x7ac)) {
      __mca_log_info("[mca_quick_charge]%s:%d cur_max too low, stop quick charging: %d <= %d\n",
                     "mca_quick_charge_regulation",0x98c,iVar16);
      *(undefined1 *)(param_1 + 0x71c) = 1;
    }
    uVar26 = *(uint *)(param_1 + 0x5c8);
    uVar31 = uVar26;
    if ((int)uVar26 < 0) {
      uVar31 = uVar26 + 1;
    }
    iVar28 = *(int *)(*(long *)(*(int **)(param_1 + 0x690) + 4) + (long)((int)uVar31 >> 1) * 0xc);
    if ((int)uVar31 >> 1 == **(int **)(param_1 + 0x690) + -1) {
      iVar29 = *(int *)(param_1 + 0x220);
      __mca_log_info("[mca_quick_charge]%s:%d vbatt_th %d delta_fv %d pps_taper_vol_hys:%d\n",
                     "mca_quick_charge_select_min_vbatt_th",0x86b,iVar28,iVar29,
                     *(undefined4 *)(param_1 + 0x31c));
      uVar26 = *(uint *)(param_1 + 0x5c8);
      iVar28 = iVar28 - (iVar29 + *(int *)(param_1 + 0x31c));
    }
    iVar27 = iVar16 - iVar3;
    iVar29 = -iVar27;
    if (-1 < iVar27) {
      iVar29 = iVar27;
    }
    if ((iVar27 < 1) || ((uVar26 & 1) == 0)) {
      lVar23 = 0;
      do {
        iVar20 = *(int *)(param_1 + lVar23 + 0x330);
        if (iVar20 == 0) break;
        if ((iVar20 == *(int *)(param_1 + 0x53c)) && (*(int *)(param_1 + lVar23 + 0x334) <= iVar29))
        {
          iVar29 = *(int *)(param_1 + lVar23 + 0x338) * 0x14;
          if (iVar29 != 0) goto LAB_0010a93c;
          break;
        }
        lVar23 = lVar23 + 0xc;
      } while (lVar23 != 0xc0);
    }
    iVar29 = 0x14;
LAB_0010a93c:
    if ((*(int *)(param_1 + 0x4d0) == 0xc) && (uVar1 != iVar22 * 2 - 1U)) {
      if ((*(char *)(param_1 + 0x800) == '\0') || (iVar2 <= *(int *)(param_1 + 0x804))) {
        if (*(int *)(param_1 + 0x5e4) == 0) {
          iVar22 = *(int *)(param_1 + 0x4f4);
          if (iVar22 == 4) {
            puVar25 = (undefined4 *)(param_1 + 0x2d0);
LAB_0010af6c:
            *(undefined4 *)(param_1 + 0x5e4) = *puVar25;
          }
          else {
            if (iVar22 == 2) {
              puVar25 = (undefined4 *)(param_1 + 0x2cc);
              goto LAB_0010af6c;
            }
            if (iVar22 == 1) {
              puVar25 = (undefined4 *)(param_1 + 0x2c8);
              goto LAB_0010af6c;
            }
          }
          __mca_log_info("[mca_quick_charge]%s:%d reset ibus_compensation\n",
                         "mca_quick_charge_regulation",0x9aa);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x5e4) = 0;
        __mca_log_info("[mca_quick_charge]%s:%d max_vbat_threshold %d, vbat %d\n",
                       "mca_quick_charge_regulation",0x99a,*(int *)(param_1 + 0x804),iVar2);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x5e4) = 0;
    }
    uVar17 = uVar17 / 1000000;
    if ((uVar1 & 1) == 0) {
      iVar22 = *(int *)(param_1 + 0x53c);
      iVar20 = 0;
      if (iVar22 != 0) {
        iVar20 = iVar16 / iVar22;
      }
      iVar6 = iVar5 - *(int *)(param_1 + 0x5e4);
      if (iVar20 < iVar6 || iVar16 < iVar3) {
LAB_0010aaa8:
        iVar22 = -iVar29;
      }
      else {
        iVar10 = iVar16 - *(int *)(param_1 + 0x544);
        iVar20 = 0;
        if (iVar22 != 0) {
          iVar20 = iVar10 / iVar22;
        }
        iVar22 = 0;
        if (((iVar6 < iVar20) && (iVar3 < iVar10)) && (iVar22 = iVar29, iVar28 + -10 <= iVar2)) {
          iVar22 = 0x14;
        }
      }
    }
    else {
      iVar22 = iVar28 - iVar2;
      if (iVar22 == 0 || iVar28 < iVar2) {
        iVar29 = -iVar22;
        if (-1 < iVar22) {
          iVar29 = iVar22;
        }
        if (*(int *)(param_1 + 0x53c) * iVar29 < 0x14) {
          iVar22 = -0x14;
        }
        else {
          iVar22 = *(int *)(param_1 + 0x53c) * iVar22;
          if (iVar22 < -99) {
            iVar22 = -100;
          }
        }
      }
      else {
        iVar22 = *(int *)(param_1 + 0x53c);
        iVar20 = 0;
        if (iVar22 != 0) {
          iVar20 = iVar16 / iVar22;
        }
        iVar6 = iVar5 - *(int *)(param_1 + 0x5e4);
        if ((iVar20 < iVar6) || (iVar16 < iVar3)) goto LAB_0010aaa8;
        iVar10 = iVar16 - *(int *)(param_1 + 0x544);
        iVar20 = 0;
        if (iVar22 != 0) {
          iVar20 = iVar10 / iVar22;
        }
        iVar22 = iVar29;
        if (iVar10 <= iVar3 || iVar20 <= iVar6) {
          iVar22 = 0;
        }
      }
    }
    uVar30 = uVar17 - lVar14;
    uVar32 = uVar17 - lVar11;
    if (*(char *)(param_1 + 0x7c0) != '\0') {
      if (((iVar22 == 0x14) && (uVar32 < 2000)) || ((iVar22 == 0x14 && (uVar30 < 1000)))) {
        iVar29 = 0;
      }
      else {
        iVar29 = 0;
        if (999 < uVar30 || iVar22 != -0x14) {
          iVar29 = iVar22;
        }
      }
      iVar22 = iVar29;
      if (((piVar18 != (int *)0x0) && (piVar18[1] == 1)) &&
         ((*piVar18 == 7 && ((0x4f < iVar22 && (uVar32 < 2000)))))) {
        __mca_log_err("[mca_quick_charge]%s:%d final_vstep >= 80, boost_time_diff_ms < 2000, set final_vstep = 0\n"
                      ,"mca_quick_charge_regulation",0x9d3);
        iVar22 = 0;
      }
    }
    if ((iVar16 < 0x3e81) || (*(int *)(param_1 + 0x248) == 0)) {
      if (*(int *)(param_1 + 0x248) != 0) {
        iVar29 = 0;
        iVar20 = 0;
        uVar21 = 0;
        goto LAB_0010ac78;
      }
    }
    else {
      piVar18 = (int *)mca_get_hwid_info();
      if (piVar18 == (int *)0x0) {
        __mca_log_err("[mca_quick_charge]%s:%d get hwid info failed\n",
                      "mca_quick_charge_is_en_buck_hwid",0x8c7);
        goto LAB_0010ac44;
      }
      if (*piVar18 == 3) {
        iVar29 = piVar18[7];
        if (iVar29 < 0x100000) {
          if (((3 < iVar29 - 0x10000U) || (iVar29 - 0x10000U == 1)) && (iVar29 != 1))
          goto LAB_0010ac68;
        }
        else if ((1 < iVar29 - 0x100000U) && (iVar29 != 0x110000)) goto LAB_0010ac68;
LAB_0010ac44:
        iVar29 = *(int *)(param_1 + 0x254) + -500;
        iVar20 = *(int *)(param_1 + 600) + -2000;
      }
      else {
LAB_0010ac68:
        iVar29 = *(int *)(param_1 + 0x254);
        iVar20 = *(int *)(param_1 + 600);
      }
      uVar21 = 1;
LAB_0010ac78:
      strategy_quickchg_enable_buck_charging(param_1,iVar29,iVar20,uVar21);
    }
    if (*(int *)(param_1 + 0x7c4) != 0) {
      local_80 = 0;
      local_78 = 0;
      local_70 = 0;
      platform_class_cp_get_bus_current(0,&local_78);
      platform_class_cp_get_bus_current(1,(ulong)&local_78 | 4);
      platform_class_buckchg_ops_get_bus_curr(0,(long)&local_80 + 4);
      platform_class_buckchg_ops_get_aicl_status(0,&local_80);
      __mca_log_info("[mca_quick_charge]%s:%d ibus_buck :%d, aicl_status :%d, master_ibus :%d, slave_ibus :%d\n"
                     ,"strategy_quickchg_open_buck_charging",0x89e,local_80._4_4_,
                     local_80 & 0xffffffff,local_78 & 0xffffffff,local_78._4_4_);
      if ((*(int *)(param_1 + 0x4d0) == 0xc) && (*(int *)(param_1 + 0x4fc) == 2)) {
        if (iVar16 < 0x2af9) {
          if (8000 < iVar16) {
            iVar29 = *(int *)(param_1 + 0x5a0);
            goto LAB_0010ae84;
          }
          if (5000 < iVar16) {
            iVar29 = *(int *)(param_1 + 0x5a0);
            goto LAB_0010aea8;
          }
LAB_0010aeb8:
          uVar31 = 400;
        }
        else {
          iVar29 = *(int *)(param_1 + 0x5a0);
          if (iVar29 < 0x1451) {
LAB_0010ae84:
            if (iVar29 < 0x1069) {
LAB_0010aea8:
              if (iVar29 < 0xa8d) goto LAB_0010aeb8;
              uVar31 = 1000;
            }
            else {
              uVar31 = 2000;
            }
          }
          else {
            uVar31 = 3000;
          }
        }
        if ((iVar3 < iVar16) && (uVar31 != *(uint *)(param_1 + 0x7c8))) {
          iVar29 = (uVar31 >> 1) + 300;
          *(uint *)(param_1 + 0x7c8) = uVar31;
          mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
          mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",1,iVar29);
          mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",1,uVar31);
          platform_class_buckchg_ops_set_restart_aicl(0,1);
          __mca_log_err("[mca_quick_charge]%s:%d enable buck parallel charging, pmih_fcc :%d, pmih_icl :%d\n"
                        ,"strategy_quickchg_open_buck_charging",0x8b2,uVar31,iVar29);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x7c8) = 0;
        mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",1,1);
        mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",0,0);
        mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",0,0);
      }
    }
    if (iVar22 < 1) {
      if (iVar22 < 0) {
        *(undefined1 *)(param_1 + 0x7c0) = 1;
        puVar24 = (ulong *)&mca_quick_charge_regulation_last_buck_time_ms;
        goto LAB_0010ad78;
      }
    }
    else {
      puVar24 = (ulong *)&mca_quick_charge_regulation_last_boost_time_ms;
LAB_0010ad78:
      *puVar24 = uVar17;
    }
    *(undefined4 *)(param_1 + 0x524) = *(undefined4 *)(param_1 + 0x530);
    *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + iVar22;
    platform_class_cp_get_bus_voltage(0,&local_84);
    __mca_log_info("[mca_quick_charge]%s:%d cur_stage[%d]: adp_volt: %d/%d, ibat: %d/%d/%d/%d, vbat: %d/%d, ibus: %d/%d, time_diff: %llu/%llu, final_vstep: %d\n"
                   ,"mca_quick_charge_regulation",0x9f4,uVar1,*(undefined4 *)(param_1 + 0x520),
                   local_84,iVar16,uVar4,iVar3,iVar27,iVar28,iVar2,iVar5,
                   *(undefined4 *)(param_1 + 0x5e4),uVar32,uVar30,iVar22);
    uVar21 = mca_quick_charge_req_adp_volt_and_cur(param_1);
    if ((int)uVar21 == 0) goto LAB_0010ae28;
    pcVar19 = "[mca_quick_charge]%s:%d regulation req adp volt failed\n";
    uVar21 = 0x9f7;
  }
  else {
    pcVar19 = "[mca_quick_charge]%s:%d regulation get ibus failed\n";
    uVar21 = 0x983;
  }
  __mca_log_err(pcVar19,"mca_quick_charge_regulation",uVar21);
  uVar21 = 0xffffffff;
LAB_0010ae28:
  lVar11 = sp_el0;
  if (*(long *)(lVar11 + 0x620) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar21);
}



int mca_quick_charge_can_tbat_do_charge(long param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  int local_5c;
  long local_58;
  
  lVar7 = sp_el0;
  local_58 = *(long *)(lVar7 + 0x620);
  local_5c = 0;
  piVar4 = (int *)mca_get_hwid_info();
  if (((param_2 & 1) != 0) && (*(int *)(param_1 + 0x4d0) == 0xc)) {
    *(undefined1 *)(param_1 + 0x71d) = 0;
    __mca_log_info("[mca_quick_charge]%s:%d PD VERIFY SUCCESS\n",
                   "mca_quick_charge_can_tbat_do_charge",0x365);
  }
  iVar3 = strategy_class_fg_ops_get_temperature(&local_5c);
  if (iVar3 == 0) {
    local_5c = local_5c / 10;
    __mca_log_info("[mca_quick_charge]%s:%d temp=%d\n","mca_quick_charge_can_tbat_do_charge",0x36e);
    if (0 < (int)*(uint *)(param_1 + 0x3f0)) {
      lVar8 = *(long *)(param_1 + 0x3f8);
      iVar3 = 0;
      lVar7 = 0;
      do {
        lVar1 = lVar8 + 0x18 + lVar7;
        if ((*(int *)(lVar1 + -0x18) <= local_5c) && (local_5c < *(int *)(lVar1 + -0x14))) {
          lVar1 = lVar8 + lVar7;
          __mca_log_info("[mca_quick_charge]%s:%d temp_para_index new %d, old %d\n",
                         "mca_quick_charge_can_tbat_do_charge",0x37c,iVar3,
                         *(undefined4 *)(param_1 + 0x5c0));
          if (*(int *)(lVar1 + 0x10) == 0) {
            __mca_log_info("[mca_quick_charge]%s:%d %d temp is out of range\n",
                           "mca_quick_charge_can_tbat_do_charge",0x37e,0);
            __mca_log_info("[mca_quick_charge]%s:%d max_current is 0, should set fast charge to false\n"
                           ,"mca_quick_charge_can_tbat_do_charge",0x37f);
            *(undefined4 *)(param_1 + 0x5d8) = 0;
            strategy_class_fg_set_fastcharge(0);
            if ((param_2 & 1) != 0) goto LAB_0010b158;
            if (*(int *)(param_1 + 0x5c0) < iVar3) {
              *(undefined4 *)(param_1 + 0x4dc) = 1;
            }
            if (*(int *)(param_1 + 0x5c0) <= iVar3) goto LAB_0010b158;
            iVar3 = -1;
            *(undefined4 *)(param_1 + 0x4dc) = 2;
            goto LAB_0010b15c;
          }
          if ((param_2 & 1) != 0) {
            if (*(int *)(param_1 + 0x4dc) == 2) {
              if (((int *)(lVar8 + lVar7))[2] + *(int *)(lVar8 + lVar7) < local_5c)
              goto LAB_0010b274;
              uVar5 = 0x39a;
            }
            else {
              if ((*(int *)(param_1 + 0x4dc) != 1) ||
                 (local_5c < *(int *)(lVar1 + 4) - *(int *)(lVar8 + lVar7 + 0xc))) {
LAB_0010b274:
                *(undefined4 *)(param_1 + 0x4dc) = 0;
LAB_0010b278:
                *(int *)(param_1 + 0x5c0) = iVar3;
                *(undefined4 *)(param_1 + 0x5dc) = 1;
                *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(lVar1 + 0x10);
                if ((*(int *)(param_1 + 0x4d0) == 0xc) &&
                   (*(int *)(*(long *)(param_1 + 0x3f8) + lVar7 + 0x38) != 0)) {
                  __mca_log_info("[mca_quick_charge]%s:%d select ffc volt para\n",
                                 "mca_quick_charge_can_tbat_do_charge",0x3bb);
                  *(undefined4 *)(param_1 + 0x5d8) = 1;
                  uVar6 = *(undefined4 *)(lVar8 + lVar7 + 0x18);
                  lVar7 = *(long *)(param_1 + 0x3f8) + lVar7 + 0x38;
                }
                else {
                  if (*(int *)(*(long *)(param_1 + 0x3f8) + lVar7 + 0x20) == 0) {
                    __mca_log_info("[mca_quick_charge]%s:%d no volt para\n",
                                   "mca_quick_charge_can_tbat_do_charge",0x3c5);
                    *(undefined4 *)(param_1 + 0x5d8) = 0;
                    goto LAB_0010b158;
                  }
                  __mca_log_info("[mca_quick_charge]%s:%d select normal volt para\n",
                                 "mca_quick_charge_can_tbat_do_charge",0x3c0);
                  *(undefined4 *)(param_1 + 0x5d8) = 0;
                  uVar6 = *(undefined4 *)(lVar8 + lVar7 + 0x14);
                  lVar7 = *(long *)(param_1 + 0x3f8) + lVar7 + 0x20;
                }
                *(undefined4 *)(param_1 + 0x56c) = uVar6;
                *(long *)(param_1 + 0x690) = lVar7;
                if (((piVar4 == (int *)0x0) ||
                    (((*piVar4 != 4 && (piVar4[1] != 0)) || (*(int *)(param_1 + 0x7a4) == 0)))) ||
                   ((*(int *)(param_1 + 0x7a8) == 0 || (*(int *)(lVar1 + 0x10) != 0x3cf0)))) {
                  *(undefined1 *)(param_1 + 0x7b4) = 0;
                }
                else {
                  *(undefined1 *)(param_1 + 0x7b4) = 1;
                  __mca_log_info("[mca_quick_charge]%s:%d enter fast charging temp range\n",
                                 "mca_quick_charge_can_tbat_do_charge",0x3cd);
                  uVar6 = *(undefined4 *)(param_1 + 0x56c);
                }
                __mca_log_info("[mca_quick_charge]%s:%d temp_para_index=%d, max_cur=%d, max_fv = %d\n"
                               ,"mca_quick_charge_can_tbat_do_charge",0x3d5,iVar3,
                               *(undefined4 *)(lVar1 + 0x10),uVar6);
                goto LAB_0010b3a8;
              }
              uVar5 = 0x394;
            }
            __mca_log_info("[mca_quick_charge]%s:%d hys high not satisfied\n",
                           "mca_quick_charge_can_tbat_do_charge",uVar5);
            goto LAB_0010b158;
          }
          iVar2 = *(int *)(param_1 + 0x5c0);
          if ((iVar2 != iVar3) && (*(int *)(param_1 + 0x564) != 0)) {
            if (iVar2 < iVar3) {
              if (((int *)(lVar8 + lVar7))[2] + *(int *)(lVar8 + lVar7) < local_5c)
              goto LAB_0010b278;
              __mca_log_info("[mca_quick_charge]%s:%d temperature not low enough, zone not change\n"
                             ,"mca_quick_charge_can_tbat_do_charge",0x3ab);
            }
            else {
              if ((iVar2 <= iVar3) ||
                 (local_5c < *(int *)(lVar1 + 4) - *(int *)(lVar8 + lVar7 + 0xc)))
              goto LAB_0010b278;
              __mca_log_info("[mca_quick_charge]%s:%d temperature not high enough, zone not change\n"
                             ,"mca_quick_charge_can_tbat_do_charge",0x3b0);
            }
          }
LAB_0010b3a8:
          iVar3 = 0;
          goto LAB_0010b15c;
        }
        lVar7 = lVar7 + 0x50;
        iVar3 = iVar3 + 1;
      } while ((ulong)*(uint *)(param_1 + 0x3f0) * 0x50 - lVar7 != 0);
    }
    __mca_log_err("[mca_quick_charge]%s:%d %d can not find temp_para\n",
                  "mca_quick_charge_can_tbat_do_charge",0x378,0);
LAB_0010b158:
    iVar3 = -1;
  }
  else {
    __mca_log_err("[mca_quick_charge]%s:%d get %d batt temp fail\n",
                  "mca_quick_charge_can_tbat_do_charge",0x36a,0);
  }
LAB_0010b15c:
  lVar7 = sp_el0;
  if (*(long *)(lVar7 + 0x620) == local_58) {
    return iVar3;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



ulong mca_quick_charge_jump_stage(ulong param_1,int *param_2)

{
  int iVar1;
  
  if (*(long *)(param_2 + 2) != 0) {
    iVar1 = (int)param_1;
    if (*param_2 * 2 <= iVar1) {
      return (ulong)(iVar1 - 1);
    }
    if (*(int *)(*(long *)(param_2 + 2) + (long)iVar1 * 4) != 0) {
      param_1 = mca_quick_charge_jump_stage(iVar1 + 1);
    }
  }
  return param_1;
}



ulong mca_select_cp_work_mode_by_current(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  ulong uVar6;
  
  uVar4 = (ulong)*(uint *)(param_1 + 0x810);
  if (2 < *(uint *)(param_1 + 0x810)) {
    __mca_log_err("[mca_quick_charge]%s:%d current work mode abnormal, try to get from proc_data\n",
                  "mca_select_cp_work_mode_by_current",0x610);
    iVar3 = *(int *)(param_1 + 0x4f4);
    if (iVar3 == 1) {
      uVar4 = 0;
    }
    else if (iVar3 == 4) {
      uVar4 = 2;
    }
    else {
      if (iVar3 != 2) {
        __mca_log_err("[mca_quick_charge]%s:%d proc_data work mode abnormal!\n",
                      "mca_select_cp_work_mode_by_current",0x618);
        return 0xffffffff;
      }
      uVar4 = 1;
    }
    *(int *)(param_1 + 0x810) = (int)uVar4;
  }
  piVar5 = (int *)(param_1 + 0x81c + uVar4 * 8);
  iVar3 = *piVar5;
  iVar1 = piVar5[1];
  if (((param_2 < iVar1 || iVar3 < param_2) || iVar3 < iVar1) &&
     (((iVar1 < param_2 || (param_2 < iVar3)) || (iVar1 < iVar3)))) {
    if (iVar1 < param_2) {
      piVar5 = (int *)(param_1 + uVar4 * 8 + 0x828);
      do {
        iVar3 = (int)uVar4;
        if (1 < iVar3) {
          return 0xffffffff;
        }
        iVar1 = piVar5[-1];
        iVar2 = *piVar5;
        if (((iVar2 <= param_2) && (param_2 <= iVar1)) && (iVar2 <= iVar1)) {
          return (ulong)(iVar3 + 1);
        }
        uVar4 = (ulong)(iVar3 + 1);
        piVar5 = piVar5 + 2;
      } while (((iVar2 < param_2) || (param_2 < iVar1)) || (iVar2 < iVar1));
    }
    else {
      uVar6 = uVar4 - 1;
      do {
        iVar3 = (int)uVar4;
        uVar4 = (ulong)(iVar3 - 1);
        if (iVar3 < 1) {
          return 0xffffffff;
        }
        piVar5 = (int *)(param_1 + 0x81c + (uVar6 & 0xffffffff) * 8);
        iVar3 = *piVar5;
        iVar1 = piVar5[1];
      } while ((((param_2 < iVar1) || (iVar3 < param_2)) || (iVar3 < iVar1)) &&
              (((uVar6 = uVar6 - 1, iVar1 < param_2 || (param_2 < iVar3)) || (iVar1 < iVar3))));
    }
  }
  return uVar4;
}



void mca_quick_charge_update_work_mode_para(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  long lVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint uVar9;
  
  iVar1 = *(int *)(param_1 + 0x4f4);
  if (iVar1 == 1) {
    uVar9 = *(uint *)(param_1 + 0x5a4);
    *(undefined4 *)(param_1 + 0x53c) = 1;
    uVar2 = *(undefined4 *)(param_1 + 0x268);
    *(undefined4 *)(param_1 + 0x4f8) = 2;
    *(undefined4 *)(param_1 + 0x544) = *(undefined4 *)(param_1 + 0x25c);
    uVar3 = *(undefined4 *)(param_1 + 0x274);
    *(undefined4 *)(param_1 + 0x554) = *(undefined4 *)(param_1 + 0x298);
    uVar4 = *(undefined4 *)(param_1 + 0x280);
    *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(param_1 + 0x2a4);
    *(undefined4 *)(param_1 + 0x550) = *(undefined4 *)(param_1 + 0x28c);
    *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)(param_1 + 0x2b0);
    *(undefined4 *)(param_1 + 0x560) = *(undefined4 *)(param_1 + 700);
    *(long *)(param_1 + 0x5b0) = param_1 + 0x4b8;
    *(undefined4 *)(param_1 + 0x540) = uVar2;
    *(long *)(param_1 + 0x5b8) = param_1 + 0x738;
    *(undefined4 *)(param_1 + 0x5e4) = *(undefined4 *)(param_1 + 0x2c8);
    *(undefined4 *)(param_1 + 0x548) = uVar3;
    *(undefined4 *)(param_1 + 0x54c) = uVar4;
  }
  else {
    if (iVar1 == 2) {
      uVar2 = *(undefined4 *)(param_1 + 0x26c);
      *(undefined4 *)(param_1 + 0x4f8) = 1;
      uVar3 = *(undefined4 *)(param_1 + 0x278);
      *(undefined4 *)(param_1 + 0x53c) = 2;
      uVar9 = *(uint *)(param_1 + 0x5a8);
      *(undefined4 *)(param_1 + 0x544) = *(undefined4 *)(param_1 + 0x260);
      uVar4 = *(undefined4 *)(param_1 + 0x284);
      *(undefined4 *)(param_1 + 0x554) = *(undefined4 *)(param_1 + 0x29c);
      *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(param_1 + 0x2a8);
      *(undefined4 *)(param_1 + 0x550) = *(undefined4 *)(param_1 + 0x290);
      *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)(param_1 + 0x2b4);
      *(undefined4 *)(param_1 + 0x560) = *(undefined4 *)(param_1 + 0x2c0);
      uVar7 = *(undefined4 *)(param_1 + 0x2cc);
      *(long *)(param_1 + 0x5b0) = param_1 + 0x4c0;
      lVar6 = param_1 + 0x744;
    }
    else {
      if (iVar1 != 4) {
        uVar2 = *(undefined4 *)(param_1 + 0x540);
        uVar3 = *(undefined4 *)(param_1 + 0x548);
        uVar9 = 0xffffffff;
        uVar4 = *(undefined4 *)(param_1 + 0x54c);
        goto LAB_0010b7b8;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x270);
      *(undefined4 *)(param_1 + 0x53c) = 4;
      uVar3 = *(undefined4 *)(param_1 + 0x27c);
      *(undefined4 *)(param_1 + 0x544) = *(undefined4 *)(param_1 + 0x264);
      uVar9 = *(uint *)(param_1 + 0x5ac);
      *(undefined4 *)(param_1 + 0x554) = *(undefined4 *)(param_1 + 0x2a0);
      uVar4 = *(undefined4 *)(param_1 + 0x288);
      *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(param_1 + 0x2ac);
      *(undefined4 *)(param_1 + 0x550) = *(undefined4 *)(param_1 + 0x294);
      *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)(param_1 + 0x2b8);
      uVar7 = *(undefined4 *)(param_1 + 0x2d0);
      *(undefined4 *)(param_1 + 0x560) = *(undefined4 *)(param_1 + 0x2c4);
      *(long *)(param_1 + 0x5b0) = param_1 + 0x4c8;
      lVar6 = param_1 + 0x750;
      *(undefined4 *)(param_1 + 0x4f8) = 0;
    }
    *(undefined4 *)(param_1 + 0x540) = uVar2;
    *(long *)(param_1 + 0x5b8) = lVar6;
    *(undefined4 *)(param_1 + 0x5e4) = uVar7;
    *(undefined4 *)(param_1 + 0x548) = uVar3;
    *(undefined4 *)(param_1 + 0x54c) = uVar4;
  }
  if (6 < uVar9) {
                    // WARNING: Does not return
    pcVar5 = (code *)SoftwareBreakpoint(0x5512,0x10b810);
    (*pcVar5)();
  }
  lVar6 = param_1 + (ulong)uVar9 * 0x18;
  uVar8 = *(undefined8 *)(lVar6 + 0x5f4);
  *(undefined4 *)(param_1 + 0x530) = *(undefined4 *)(lVar6 + 0x5f0);
  *(undefined8 *)(param_1 + 0x528) = uVar8;
LAB_0010b7b8:
  __mca_log_info("[mca_quick_charge]%s:%d delta_volt: %d, single_curr: %d, max_curr: %d, work_mode: %d\n"
                 ,"mca_quick_charge_update_work_mode_para",0x2ed,uVar2,uVar3,uVar4);
  __mca_log_info("[mca_quick_charge]%s:%d adp_index: %d, adp_min_volt: %d, adp_max_volt: %d, adp_max_curr: %d\n"
                 ,"mca_quick_charge_update_work_mode_para",0x2ef,uVar9,
                 *(undefined4 *)(param_1 + 0x528),*(undefined4 *)(param_1 + 0x52c),
                 *(undefined4 *)(param_1 + 0x530));
  return;
}



uint mca_quick_charge_open_path(long param_1)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  char cVar11;
  int local_7c;
  char local_78 [4];
  undefined4 local_74;
  undefined8 local_70;
  long local_68;
  
  lVar10 = sp_el0;
  local_68 = *(long *)(lVar10 + 0x620);
  local_70 = 0;
  local_74 = 0;
  local_78[0] = '\0';
  local_7c = 0;
  uVar3 = platform_class_cp_enable_adc(*(undefined4 *)(param_1 + 0x4fc),1);
  iVar5 = *(int *)(param_1 + 0x230);
  uVar4 = platform_class_cp_set_mode(0,*(undefined4 *)(param_1 + 0x4f8));
  if (iVar5 == 1) {
    platform_class_cp_set_mode(1,*(undefined4 *)(param_1 + 0x4f8));
  }
  else {
    uVar3 = uVar4 | uVar3;
  }
  if (uVar3 == 0) {
    puVar1 = (uint *)(param_1 + 0x4fc);
    uVar3 = platform_class_cp_get_battery_voltage(*puVar1,(long)&local_70 + 4);
    if (uVar3 == 0) {
      mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",1,1);
      iVar5 = *(int *)(param_1 + 0x540) + *(int *)(param_1 + 0x53c) * local_70._4_4_;
      *(undefined4 *)(param_1 + 0x524) = 1000;
      *(int *)(param_1 + 0x520) = iVar5;
      protocol_class_set_adapter_volt_and_curr(*(undefined4 *)(param_1 + 0x4f0),iVar5,1000);
      iVar5 = mca_quick_charge_msleep(300,param_1);
      if (((iVar5 == 0) && (*(char *)(param_1 + 0x2e0) == '\0')) &&
         (mca_quick_charge_tune_vbus(param_1,&local_7c), local_7c == 5)) {
        uVar4 = platform_class_cp_set_charging_enable(*(undefined4 *)(param_1 + 0x4fc),1);
        iVar5 = mca_quick_charge_msleep(300,param_1);
        if (iVar5 == 0) {
          iVar5 = 10;
          do {
            uVar6 = platform_class_cp_get_bus_current(*puVar1,&local_70);
            uVar7 = platform_class_cp_get_battery_voltage(*puVar1,(long)&local_70 + 4);
            uVar8 = platform_class_cp_get_bus_voltage(*puVar1,&local_74);
            uVar3 = platform_class_cp_get_charging_enabled(*puVar1,local_78);
            uVar3 = uVar6 | uVar4 | uVar7 | uVar8 | uVar3;
            if (uVar3 != 0) {
              __mca_log_err("[mca_quick_charge]%s:%d open path get ibus and cp anbale status fail\n"
                            ,"mca_quick_charge_open_path",0x48f);
              goto LAB_0010b978;
            }
            if (local_78[0] == '\0') {
              iVar9 = *(int *)(param_1 + 0x540) + *(int *)(param_1 + 0x53c) * local_70._4_4_;
              __mca_log_info("[mca_quick_charge]%s:%d open_path_th: cur_adapt_volt %d, last_cur_adp_volt %d\n"
                             ,"mca_quick_charge_open_path",0x495,iVar9,
                             *(undefined4 *)(param_1 + 0x520));
              if (iVar9 <= *(int *)(param_1 + 0x520)) {
                iVar9 = *(int *)(param_1 + 0x520);
              }
              *(int *)(param_1 + 0x520) = iVar9;
              uVar4 = platform_class_cp_set_charging_enable(*(undefined4 *)(param_1 + 0x4fc),1);
              iVar9 = mca_quick_charge_msleep(300,param_1);
              cVar11 = local_78[0];
              if (iVar9 != 0) goto LAB_0010b974;
            }
            else {
              uVar4 = 0;
              cVar11 = '\x01';
            }
            __mca_log_info("[mca_quick_charge]%s:%d open_path_th: %d, ibus[%d]: %d, cp_enabled: %d, vbus: %d, vbat:%d\n"
                           ,"mca_quick_charge_open_path",0x49c,*(undefined4 *)(param_1 + 0x550),
                           *(undefined4 *)(param_1 + 0x4fc),local_70 & 0xffffffff,cVar11,local_74,
                           local_70._4_4_);
            if (*(int *)(param_1 + 0x550) < (int)local_70) break;
            iVar9 = 200;
            if (*(int *)(param_1 + 0x4d0) != 7) {
              iVar9 = 0x28;
            }
            iVar9 = iVar9 + *(int *)(param_1 + 0x520);
            *(int *)(param_1 + 0x520) = iVar9;
            protocol_class_set_adapter_volt_and_curr
                      (*(undefined4 *)(param_1 + 0x4f0),iVar9,*(undefined4 *)(param_1 + 0x524));
            iVar9 = mca_quick_charge_msleep(200,param_1);
            if (iVar9 != 0) goto LAB_0010b974;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          if ((*(char *)(param_1 + 0x7b4) != '\0') && (local_78[0] != '\0')) {
            lVar10 = ktime_get_coarse_with_offset(1);
            *(long *)(param_1 + 0x7b8) = lVar10 / 1000000000;
          }
          if (local_78[0] != '\0') {
            uVar3 = 0;
            goto LAB_0010b978;
          }
          mca_charge_mievent_report(1,puVar1,1);
          if (3 < *puVar1) {
                    // WARNING: Does not return
            pcVar2 = (code *)SoftwareBreakpoint(0x5512,0x10bba8);
            (*pcVar2)();
          }
          param_1 = param_1 + (ulong)*puVar1 * 4;
          *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + 1;
        }
      }
LAB_0010b974:
      uVar3 = 0xffffffff;
    }
    else {
      __mca_log_err("[mca_quick_charge]%s:%d open path get vbat fail\n","mca_quick_charge_open_path"
                    ,0x471);
    }
  }
  else {
    __mca_log_err("[mca_quick_charge]%s:%d set cp_mode or adc failed\n","mca_quick_charge_open_path"
                  ,0x46a);
  }
LAB_0010b978:
  lVar10 = sp_el0;
  if (*(long *)(lVar10 + 0x620) == local_68) {
    return uVar3;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void mca_quick_charge_tune_vbus(long param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int local_70;
  undefined4 local_6c;
  long local_68;
  
  lVar3 = sp_el0;
  local_68 = *(long *)(lVar3 + 0x620);
  iVar8 = 0xf;
  iVar1 = *(int *)(param_1 + 0x520);
  local_6c = 0;
  iVar2 = iVar1 + -0x32;
  local_70 = 0;
  do {
    platform_class_cp_get_bus_voltage(*(undefined4 *)(param_1 + 0x4fc),&local_70);
    iVar5 = platform_class_cp_get_errorhl_stat(*(undefined4 *)(param_1 + 0x4fc),&local_6c);
    if (iVar5 != 0) goto LAB_0010bcec;
    __mca_log_info("[mca_quick_charge]%s:%d open path tune vbus: %d, pmid_errorhl_stat: %d\n",
                   "mca_quick_charge_tune_vbus",0x436,local_70,local_6c);
    if ((iVar2 <= local_70) && (local_70 <= iVar1 + 200)) {
      __mca_log_info("[mca_quick_charge]%s:%d tune vbus OK: %d\n","mca_quick_charge_tune_vbus",0x439
                    );
      uVar6 = 5;
      goto LAB_0010bccc;
    }
    bVar4 = *(int *)(param_1 + 0x4d0) != 7;
    iVar5 = 200;
    if (bVar4) {
      iVar5 = 0x28;
    }
    iVar7 = -200;
    if (bVar4) {
      iVar7 = -0x28;
    }
    if (iVar2 <= local_70) {
      iVar5 = iVar7;
    }
    iVar5 = iVar5 + *(int *)(param_1 + 0x520);
    *(int *)(param_1 + 0x520) = iVar5;
    protocol_class_set_adapter_volt_and_curr
              (*(undefined4 *)(param_1 + 0x4f0),iVar5,*(undefined4 *)(param_1 + 0x524));
    iVar5 = mca_quick_charge_msleep(300,param_1);
    if (iVar5 != 0) goto LAB_0010bcec;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  uVar6 = 6;
LAB_0010bccc:
  *param_2 = uVar6;
  __mca_log_info("[mca_quick_charge]%s:%d tune vbus end vbus_stat: %d\n",
                 "mca_quick_charge_tune_vbus",0x455);
LAB_0010bcec:
  lVar3 = sp_el0;
  if (*(long *)(lVar3 + 0x620) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void mca_eu_pps_anti_disconnection_strategy(long param_1)

{
  byte bVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  
  bVar1 = mca_eu_pps_anti_disconnection_strategy_start_flag;
  iVar5 = mca_eu_pps_anti_disconnection_strategy_timer_start;
  if (*(int *)(param_1 + 0x798) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x4b0) == 0) {
    mca_eu_pps_anti_disconnection_strategy_start_flag = 0;
    mca_eu_pps_anti_disconnection_strategy_trigger = '\0';
    pcVar2 = "[mca_quick_charge]%s:%d reset param\n";
    mca_eu_pps_anti_disconnection_strategy_count = 0;
    *(undefined4 *)(param_1 + 0x538) = 0;
    uVar4 = 0x135;
  }
  else {
    if (*(int *)(param_1 + 0x4d0) != 0xb) {
      return;
    }
    if (*(int *)(param_1 + 0x530) + -200 <= *(int *)(param_1 + 0x5a0)) {
      mca_eu_pps_anti_disconnection_strategy_count = 0;
      if (mca_eu_pps_anti_disconnection_strategy_trigger == '\x01') {
        __mca_log_info("[mca_quick_charge]%s:%d eu_pps has trigged\n",
                       "mca_eu_pps_anti_disconnection_strategy",0x13f);
        return;
      }
      lVar3 = ktime_get_coarse_with_offset(1);
      if ((bVar1 & 1) != 0) {
        if (lVar3 / 1000000000 - (long)mca_eu_pps_anti_disconnection_strategy_timer_start < 0x78) {
          return;
        }
        *(int *)(param_1 + 0x538) = (*(int *)(param_1 + 0x534) << 1) / 3;
        mca_eu_pps_anti_disconnection_strategy_trigger = 1;
        __mca_log_info("[mca_quick_charge]%s:%d trigger:%d max_adap_ibat:[%d] max_ibat_final[%d]\n",
                       "mca_eu_pps_anti_disconnection_strategy",0x14b,1);
        return;
      }
      mca_eu_pps_anti_disconnection_strategy_timer_start = (int)(lVar3 / 1000000000);
      __mca_log_info("[mca_quick_charge]%s:%d timer_start: %lld\n",
                     "mca_eu_pps_anti_disconnection_strategy",0x144);
      mca_eu_pps_anti_disconnection_strategy_start_flag = 1;
      return;
    }
    if ((mca_eu_pps_anti_disconnection_strategy_start_flag == 1) &&
       (2 < mca_eu_pps_anti_disconnection_strategy_count)) {
      mca_eu_pps_anti_disconnection_strategy_start_flag = 0;
      pcVar2 = "[mca_quick_charge]%s:%d  count %d reset timer for eu_pps max ibus\n";
      mca_eu_pps_anti_disconnection_strategy_count = 0;
      uVar4 = 0x152;
      iVar5 = 0;
    }
    else {
      if (mca_eu_pps_anti_disconnection_strategy_start_flag == 0) {
        return;
      }
      mca_eu_pps_anti_disconnection_strategy_count =
           mca_eu_pps_anti_disconnection_strategy_count + 1;
      pcVar2 = "[mca_quick_charge]%s:%d  count %d \n";
      uVar4 = 0x155;
      iVar5 = mca_eu_pps_anti_disconnection_strategy_count;
    }
  }
  __mca_log_info(pcVar2,"mca_eu_pps_anti_disconnection_strategy",uVar4,iVar5);
  return;
}



bool mca_quick_charge_check_chg_done(long param_1)

{
  bool bVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x4d4) == 2) {
    if (*(int *)(param_1 + 0x324) == 0) {
      iVar2 = strategy_class_fg_ops_get_voltage(param_1 + 0x574);
      if (((iVar2 == 0) && (0 < *(int *)(param_1 + 0x22c))) &&
         (iVar2 = platform_fg_ops_get_volt(0,param_1 + 0x57c), iVar2 == 0)) {
        platform_fg_ops_get_volt(1,param_1 + 0x580);
      }
      iVar2 = *(int *)(param_1 + 0x23c);
      bVar1 = *(int *)(param_1 + 0x22c) == 0 && *(int *)(param_1 + 0x574) < iVar2;
      if ((*(int *)(param_1 + 0x22c) != 0) && (*(int *)(param_1 + 0x574) < iVar2)) {
        bVar1 = *(int *)(param_1 + 0x578) < iVar2;
      }
    }
    else {
      bVar1 = false;
    }
    return bVar1;
  }
  return false;
}



void mca_quick_charge_adjust_adapter_mode(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  uint uVar13;
  int *piVar14;
  undefined8 local_100;
  int local_f8 [34];
  long local_70;
  
  lVar3 = sp_el0;
  local_70 = *(long *)(lVar3 + 0x620);
  local_f8[0x1e] = 0;
  local_f8[0x1f] = 0;
  local_f8[0x20] = 0;
  local_f8[0x21] = 0;
  local_f8[0x1a] = 0;
  local_f8[0x1b] = 0;
  local_f8[0x1c] = 0;
  local_f8[0x1d] = 0;
  local_f8[0x16] = 0;
  local_f8[0x17] = 0;
  local_f8[0x18] = 0;
  local_f8[0x19] = 0;
  local_f8[0x12] = 0;
  local_f8[0x13] = 0;
  local_f8[0x14] = 0;
  local_f8[0x15] = 0;
  local_f8[0xe] = 0;
  local_f8[0xf] = 0;
  local_f8[0x10] = 0;
  local_f8[0x11] = 0;
  local_f8[10] = 0;
  local_f8[0xb] = 0;
  local_f8[0xc] = 0;
  local_f8[0xd] = 0;
  local_f8[6] = 0;
  local_f8[7] = 0;
  local_f8[8] = 0;
  local_f8[9] = 0;
  local_f8[2] = 0;
  local_f8[3] = 0;
  local_f8[4] = 0;
  local_f8[5] = 0;
  local_100 = 0;
  local_f8[0] = 0;
  local_f8[1] = 0;
  uVar6 = protocol_class_get_adapter_power_cap(*(undefined4 *)(param_1 + 0x4f0),&local_100);
  if ((int)uVar6 == 0) {
    if (0 < (int)local_100) {
      bVar5 = *(int *)(param_1 + 0x22c) == 2;
      uVar10 = 0;
      uVar13 = 0;
      puVar12 = (undefined8 *)(param_1 + 0x5ec);
      piVar14 = local_f8;
      iVar7 = 0x1c20;
      if (!bVar5) {
        iVar7 = 0xe10;
      }
      uVar11 = 0x8c;
      do {
        if (uVar10 == 7) {
                    // WARNING: Does not return
          pcVar4 = (code *)SoftwareBreakpoint(0x5512,0x10c2c8);
          (*pcVar4)();
        }
        __mca_log_info("[mca_quick_charge]%s:%d volt max %d,volt min %d,cur %d\n",
                       "mca_quick_charge_adjust_adapter_mode",0x22a,piVar14[2],piVar14[1],*piVar14);
        iVar9 = piVar14[2];
        if (iVar9 == 0) break;
        if (uVar11 < 0x14) {
          uVar6 = fortify_panic("memcpy");
          goto LAB_0010c2d4;
        }
        uVar6 = *(undefined8 *)(piVar14 + -1);
        uVar1 = *(undefined8 *)(piVar14 + 1);
        *(int *)(puVar12 + 2) = piVar14[3];
        *puVar12 = uVar6;
        puVar12[1] = uVar1;
        if (((18000 << bVar5 <= iVar9) && (piVar14[1] <= 12000 << (ulong)bVar5)) &&
           ((*(int *)(param_1 + 0x4d0) == 0xc || (*(int *)(param_1 + 0x798) != 0)))) {
          iVar2 = *piVar14;
          uVar13 = uVar13 | 4;
          iVar8 = iVar9;
          if (19999 < iVar9) {
            iVar8 = 20000;
          }
          *(uint *)((long)puVar12 + -4) = *(uint *)((long)puVar12 + -4) | 4;
          iVar2 = (iVar2 * iVar8) / 1000;
          iVar8 = *(int *)(param_1 + 0x510);
          if (*(int *)(param_1 + 0x510) <= iVar2) {
            iVar8 = iVar2;
          }
          *(int *)(param_1 + 0x510) = iVar8;
        }
        if ((9000 << bVar5 <= iVar9) && (piVar14[1] <= 6000 << (ulong)(uint)bVar5)) {
          iVar2 = *piVar14;
          uVar13 = uVar13 | 2;
          iVar8 = iVar9;
          if (10999 < iVar9) {
            iVar8 = 11000;
          }
          *(uint *)((long)puVar12 + -4) = *(uint *)((long)puVar12 + -4) | 2;
          iVar2 = (iVar2 * iVar8) / 1000;
          iVar8 = *(int *)(param_1 + 0x50c);
          if (*(int *)(param_1 + 0x50c) <= iVar2) {
            iVar8 = iVar2;
          }
          *(int *)(param_1 + 0x50c) = iVar8;
        }
        if ((0x1194 << (ulong)(uint)bVar5 <= iVar9) && (piVar14[1] <= iVar7)) {
          iVar8 = *piVar14;
          uVar13 = uVar13 | 1;
          if (0x157b < iVar9) {
            iVar9 = 0x157c;
          }
          *(uint *)((long)puVar12 + -4) = *(uint *)((long)puVar12 + -4) | 1;
          iVar8 = (iVar8 * iVar9) / 1000;
          iVar9 = *(int *)(param_1 + 0x508);
          if (*(int *)(param_1 + 0x508) <= iVar8) {
            iVar9 = iVar8;
          }
          *(int *)(param_1 + 0x508) = iVar9;
        }
        __mca_log_info("[mca_quick_charge]%s:%d index %d, max_power %d %d %d\n",
                       "mca_quick_charge_adjust_adapter_mode",0x24d,uVar10 & 0xffffffff,
                       *(undefined4 *)(param_1 + 0x508),*(undefined4 *)(param_1 + 0x50c),
                       *(undefined4 *)(param_1 + 0x510));
        uVar10 = uVar10 + 1;
        piVar14 = piVar14 + 5;
        uVar11 = uVar11 - 0x14;
        puVar12 = puVar12 + 3;
      } while ((long)uVar10 < (long)(int)local_100);
      if (uVar13 != 0) {
        uVar6 = 0;
        *(uint *)(param_1 + 0x504) = uVar13;
        goto LAB_0010c28c;
      }
    }
    uVar6 = 0xffffffff;
  }
LAB_0010c28c:
  lVar3 = sp_el0;
  if (*(long *)(lVar3 + 0x620) == local_70) {
    return;
  }
LAB_0010c2d4:
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar6);
}



void mca_quick_charge_select_cur_work_mode(long param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  undefined4 uVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar16;
  int local_68;
  int local_64 [3];
  long local_58;
  ulong uVar15;
  
  lVar4 = sp_el0;
  lVar7 = 0;
  local_58 = *(long *)(lVar4 + 0x620);
  iVar13 = 0;
  iVar12 = 0;
  iVar9 = 0;
  iVar10 = 0;
  iVar11 = 0;
  iVar16 = 0;
  piVar8 = (int *)(param_1 + 0x5f8);
  local_68 = 0;
  do {
    if (*piVar8 == 0) break;
    uVar14 = *(uint *)(param_1 + 0x4b4) & piVar8[-4];
    uVar6 = (undefined4)lVar7;
    if ((uVar14 >> 2 & 1) != 0) {
      iVar3 = piVar8[-2];
      iVar1 = *(int *)(param_1 + 0x288);
      if (iVar3 * 4 <= *(int *)(param_1 + 0x288)) {
        iVar1 = iVar3 * 4;
      }
      if ((iVar12 <= iVar1) && (iVar11 <= iVar3)) {
        *(undefined4 *)(param_1 + 0x5ac) = uVar6;
        iVar12 = iVar1;
        iVar11 = iVar3;
      }
    }
    if ((uVar14 >> 1 & 1) != 0) {
      iVar3 = piVar8[-2];
      iVar1 = *(int *)(param_1 + 0x284);
      if (iVar3 * 2 <= *(int *)(param_1 + 0x284)) {
        iVar1 = iVar3 * 2;
      }
      if ((iVar13 <= iVar1) && (iVar10 <= iVar3)) {
        *(undefined4 *)(param_1 + 0x5a8) = uVar6;
        iVar13 = iVar1;
        iVar10 = iVar3;
      }
    }
    if ((uVar14 & 1) != 0) {
      iVar3 = piVar8[-2];
      iVar1 = *(int *)(param_1 + 0x280);
      if (iVar3 <= *(int *)(param_1 + 0x280)) {
        iVar1 = iVar3;
      }
      if ((iVar16 <= iVar1) && (iVar9 <= iVar3)) {
        *(undefined4 *)(param_1 + 0x5a4) = uVar6;
        iVar9 = iVar3;
        iVar16 = iVar1;
      }
    }
    lVar7 = lVar7 + 1;
    piVar8 = piVar8 + 6;
  } while (lVar7 != 7);
  local_64[0] = iVar16;
  local_64[1] = iVar13;
  local_64[2] = iVar12;
  __mca_log_info("[mca_quick_charge]%s:%d div%ld ibat_max %d index %d",
                 "mca_quick_charge_select_cur_work_mode",0x289,1,iVar16,
                 *(undefined4 *)(param_1 + 0x5a4));
  __mca_log_info("[mca_quick_charge]%s:%d div%ld ibat_max %d index %d",
                 "mca_quick_charge_select_cur_work_mode",0x289,2,iVar13,
                 *(undefined4 *)(param_1 + 0x5a8));
  __mca_log_info("[mca_quick_charge]%s:%d div%ld ibat_max %d index %d",
                 "mca_quick_charge_select_cur_work_mode",0x289,4,iVar12,
                 *(undefined4 *)(param_1 + 0x5ac));
  uVar14 = 2;
  if (iVar12 <= local_64[iVar16 < iVar13]) {
    uVar14 = (uint)(iVar16 < iVar13);
  }
  uVar15 = (ulong)uVar14;
  uVar2 = *(uint *)(param_1 + uVar15 * 4 + 0x5a4);
  *(int *)(param_1 + 0x534) = local_64[uVar15];
  __mca_log_info("[mca_quick_charge]%s:%d index: %d, adp_index: %d\n",
                 "mca_quick_charge_select_cur_work_mode",0x290,uVar15,uVar2);
  *(uint *)(param_1 + 0x810) = uVar14;
  *(uint *)(param_1 + 0x814) = uVar14;
  *(int *)(param_1 + 0x4f4) = 1 << uVar15;
  if (6 < uVar2) {
                    // WARNING: Does not return
    pcVar5 = (code *)SoftwareBreakpoint(0x5512,0x10c5cc);
    (*pcVar5)();
  }
  lVar7 = param_1 + (ulong)uVar2 * 0x18;
  iVar13 = *(int *)(lVar7 + 0x5f8);
  iVar12 = *(int *)(lVar7 + 0x5f0);
  *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(lVar7 + 0x5f4);
  *(int *)(param_1 + 0x52c) = iVar13;
  *(int *)(param_1 + 0x530) = iVar12;
  *(int *)(param_1 + 0x518) = (iVar12 * iVar13) / 1000000;
  protocol_class_pd_get_zimi_cypress_flag(0,&local_68);
  if (local_68 == 1) {
    iVar13 = *(int *)(param_1 + 0x528);
    iVar12 = *(int *)(param_1 + 0x52c);
    iVar9 = iVar13;
    if (iVar13 == iVar12) goto LAB_0010c574;
  }
  else {
    iVar13 = *(int *)(param_1 + 0x528);
    iVar12 = *(int *)(param_1 + 0x52c);
    iVar9 = iVar12;
    if ((((local_68 != 0) || (*(int *)(param_1 + 0x4d0) != 0xb)) || (iVar13 == iVar12)) ||
       (iVar12 < 0x2711)) goto LAB_0010c574;
  }
  *(int *)(param_1 + 0x52c) = iVar12 + -1000;
  iVar9 = iVar12 + -1000;
LAB_0010c574:
  __mca_log_info("[mca_quick_charge]%s:%d min_adp_volt: %d, max_adp_volt: %d, max_adp_curr: %d, zimi_cypress_flag: %d, max_power: %d\n"
                 ,"mca_quick_charge_select_cur_work_mode",0x2a4,iVar13,iVar9,
                 *(undefined4 *)(param_1 + 0x530),local_68,*(undefined4 *)(param_1 + 0x518));
  lVar7 = sp_el0;
  if (*(long *)(lVar7 + 0x620) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void mca_quick_charge_start_charging(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int local_3c;
  long local_38;
  
  lVar1 = sp_el0;
  local_38 = *(long *)(lVar1 + 0x620);
  iVar2 = strategy_class_fg_ops_get_soc();
  *(int *)(param_1 + 0x594) = iVar2;
  if (iVar2 < 0x5b) {
    local_3c = 0;
    strategy_class_fg_ops_get_voltage(&local_3c);
    if ((local_3c < *(int *)(param_1 + 0x234)) || (*(int *)(param_1 + 0x238) < local_3c)) {
      __mca_log_info("[mca_quick_charge]%s:%d vbat %d is out of range, try next loop\n",
                     "mca_quick_charge_judge_vbat",0x3fa);
      pcVar4 = "[mca_quick_charge]%s:%d vbatt range invalid\n";
      uVar5 = 0x669;
    }
    else {
      iVar2 = mca_quick_charge_can_tbat_do_charge(param_1,1);
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 0x230) == 0) {
          piVar7 = *(int **)(param_1 + 0x5b0);
          iVar2 = *piVar7;
        }
        else if (*(int *)(param_1 + 0x230) == 1) {
          piVar7 = *(int **)(param_1 + 0x5b0);
          iVar2 = piVar7[1];
        }
        else {
          piVar7 = *(int **)(param_1 + 0x5b0);
          iVar2 = 0;
        }
        __mca_log_info("[mca_quick_charge]%s:%d info->thermal_cur: %d %d\n",
                       "mca_quick_charge_judge_thermal_vote",0x40a,*piVar7,piVar7[1]);
        if ((iVar2 < 1) || (*(int *)(param_1 + 0x7ac) <= iVar2)) {
          uVar6 = 0;
          if (*(int *)(param_1 + 0x230) != 0) {
            if (*(int *)(param_1 + 0x4e4) < 5) {
              uVar6 = 0;
            }
            else {
              if (4 < *(int *)(param_1 + 0x4e8)) {
                __mca_log_err("[mca_quick_charge]%s:%d select cp mode fail\n",
                              "mca_quick_charge_start_charging",0x67b);
                goto LAB_0010c678;
              }
              uVar6 = 1;
            }
          }
          *(undefined4 *)(param_1 + 0x4fc) = uVar6;
          if (*(int *)(param_1 + 0x7c4) != 0) {
            iVar2 = mca_quick_get_parallel_volt_para(param_1,0);
            iVar3 = mca_quick_get_parallel_volt_para(param_1,1);
            if (iVar3 != 0 || iVar2 != 0) {
              __mca_log_err("[mca_quick_charge]%s:%d get_parallel_volt_para fail\n",
                            "mca_quick_charge_start_charging",0x683);
              goto LAB_0010c678;
            }
          }
          mca_quick_charge_select_stage(param_1);
          if ((*(int *)(param_1 + 0x430) != 0) &&
             (iVar2 = *(int *)(param_1 + 0x230), platform_class_cp_set_fsw(0,0x1e0), iVar2 == 1)) {
            platform_class_cp_set_fsw(1,0x1e0);
          }
          __mca_log_info("[mca_quick_charge]%s:%d adp_mode: %d, cur_support_mode: %d\n",
                         "mca_quick_charge_start_charging",0x692,*(undefined4 *)(param_1 + 0x504),
                         *(undefined4 *)(param_1 + 0x4b4));
          if ((((*(char *)(param_1 + 0x80c) != '\0') && (*(int *)(param_1 + 0x4d0) == 0xc)) &&
              (0x40 < *(int *)(param_1 + 0x518))) &&
             ((*(uint *)(param_1 + 0x4b4) & (*(uint *)(param_1 + 0x504) ^ 0xffffffff)) == 0)) {
            mca_cp_check_initial_mode(param_1);
          }
          platform_class_cp_enable_busucp(*(undefined4 *)(param_1 + 0x4fc),0);
          if (*(char *)(param_1 + 0x2e0) == '\0') {
            iVar2 = mca_quick_charge_open_path(param_1);
          }
          else {
            iVar2 = mca_qc_quick_charge_open_path(param_1);
          }
          platform_class_cp_enable_busucp(*(undefined4 *)(param_1 + 0x4fc),1);
          if (iVar2 == 0) {
            *(undefined1 *)(param_1 + 0x32d) = 0;
            *(undefined4 *)(param_1 + 0x4d4) = 1;
            *(undefined1 *)(param_1 + 0x7c0) = 0;
            if (*(int *)(param_1 + 0x5d8) != 0) {
              strategy_class_fg_set_fastcharge(1);
            }
            queue_delayed_work_on(0x20,_system_wq,param_1 + 0x20,0);
            if (*(int *)(param_1 + 0x430) != 0) {
              queue_delayed_work_on(0x20,_system_wq,param_1 + 0x130,0x4e2);
            }
          }
          else {
            *(int *)(param_1 + 0x4e0) = *(int *)(param_1 + 0x4e0) + 1;
            mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
            platform_class_cp_set_charging_enable(*(undefined4 *)(param_1 + 0x4fc),0);
            *(undefined1 *)(param_1 + 0x32d) = 1;
            if (*(char *)(param_1 + 0x2e0) != '\0') {
              *(undefined4 *)(param_1 + 0x520) = 9000;
            }
            mca_quick_charge_req_adp_volt_and_cur(param_1);
            __mca_log_err("[mca_quick_charge]%s:%d open path fail\n",
                          "mca_quick_charge_start_charging",0x6a7);
          }
          goto LAB_0010c678;
        }
        __mca_log_info("[mca_quick_charge]%s:%d skip cp for thermal",
                       "mca_quick_charge_judge_thermal_vote",0x40c);
        pcVar4 = "[mca_quick_charge]%s:%d thermal fcc too low\n";
        uVar5 = 0x675;
      }
      else {
        pcVar4 = "[mca_quick_charge]%s:%d temp range invalid\n";
        uVar5 = 0x66f;
      }
    }
  }
  else {
    pcVar4 = "[mca_quick_charge]%s:%d soc too high\n";
    uVar5 = 0x663;
  }
  __mca_log_info(pcVar4,"mca_quick_charge_start_charging",uVar5);
LAB_0010c678:
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void mca_cp_check_initial_mode(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  
  if (6 < *(uint *)(param_1 + 0x5a4)) {
                    // WARNING: Does not return
    pcVar5 = (code *)SoftwareBreakpoint(0x5512,0x10cbdc);
    (*pcVar5)();
  }
  iVar1 = *(int *)(param_1 + 0x574);
  iVar2 = *(int *)(param_1 + 0x5c8);
  iVar3 = **(int **)(param_1 + 0x690);
  iVar4 = *(int *)(param_1 + (ulong)*(uint *)(param_1 + 0x5a4) * 0x18 + 0x5f4);
  __mca_log_info("[mca_quick_charge]%s:%d volt_para_size: %d, cur_stage: %d, vbat: %d, adp_min_volt: %d"
                 ,"mca_cp_check_initial_mode",0x639,iVar3,iVar2,iVar1,iVar4);
  *(bool *)(param_1 + 0x818) = iVar1 <= iVar4;
  if (*(char *)(param_1 + 0x819) == '\0') {
    if (iVar2 < iVar3 * 2 + -2) {
      iVar2 = *(int *)(param_1 + 0x5c8);
      iVar3 = *(int *)(param_1 + 0x224);
      iVar1 = iVar2;
      if (iVar2 < 0) {
        iVar1 = iVar2 + 1;
      }
      iVar4 = *(int *)(*(long *)(*(long *)(param_1 + 0x690) + 0x10) + (long)(iVar1 >> 1) * 0xc + 4);
      __mca_log_info("[mca_quick_charge]%s:%d cur_stage %d cur_max %d delta_cur %d cur_work_cp %d\n"
                     ,"mca_get_cpmode_unrelated_fcc",0x5f1,iVar2,iVar4,iVar3,
                     *(undefined4 *)(param_1 + 0x4fc));
      iVar1 = iVar4 - iVar3;
      if (*(int *)(param_1 + 0x790) != 0) {
        iVar1 = (iVar4 << 3) / 10;
      }
      iVar3 = *(int *)(*(long *)(param_1 + 0x5b0) + (ulong)(*(int *)(param_1 + 0x4fc) == 2) * 4);
      iVar2 = iVar1;
      if (iVar3 <= iVar1) {
        iVar2 = iVar3;
      }
      if (iVar3 != 0) {
        iVar1 = iVar2;
      }
      if (*(int *)(param_1 + 0x564) <= iVar1) {
        iVar1 = *(int *)(param_1 + 0x564);
      }
      __mca_log_info("[mca_quick_charge]%s:%d cur_max %d secure_cur %d temp_max_cur %d thermal_cur %d\n"
                     ,"mca_get_cpmode_unrelated_fcc",0x605,iVar1,0);
      uVar6 = mca_select_cp_work_mode_by_current(param_1,iVar1);
      uVar10 = uVar6 & 0xffffffff;
      __mca_log_info("[mca_quick_charge]%s:%d mode_unrelated_fcc: %d, current mode: %d, select mode: %d\n"
                     ,"mca_cp_check_initial_mode",0x649,iVar1,*(undefined4 *)(param_1 + 0x810),
                     uVar10);
      if (((int)uVar6 != 0) || (*(char *)(param_1 + 0x818) == '\0')) {
        uVar9 = *(uint *)(param_1 + 0x814);
        if ((int)uVar9 < (int)uVar6) {
          __mca_log_info("[mca_quick_charge]%s:%d selected mode higher than default mode, use default mode\n"
                         ,"mca_cp_check_initial_mode",0x650);
          uVar10 = (ulong)uVar9;
        }
        uVar9 = (uint)uVar10;
        if (2 < uVar9) {
          __mca_log_err("[mca_quick_charge]%s:%d selected mode abnormal!\n",
                        "mca_cp_check_initial_mode",0x653);
          return;
        }
        if (uVar9 == *(uint *)(param_1 + 0x810)) {
          return;
        }
        *(uint *)(param_1 + 0x810) = uVar9;
        *(int *)(param_1 + 0x4f4) = (int)(1L << (uVar10 & 0x3f));
        mca_quick_charge_update_work_mode_para(param_1);
        return;
      }
      pcVar7 = "[mca_quick_charge]%s:%d vbat too low, won\'t use div1 mode\n";
      uVar8 = 0x64b;
      goto LAB_0010cb74;
    }
    *(undefined1 *)(param_1 + 0x819) = 1;
  }
  pcVar7 = "[mca_quick_charge]%s:%d last charging stage, use default mode\n";
  uVar8 = 0x643;
LAB_0010cb74:
  __mca_log_info(pcVar7,"mca_cp_check_initial_mode",uVar8);
  return;
}



uint mca_qc_quick_charge_open_path(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  char local_78 [4];
  int local_74;
  int local_70;
  int local_6c;
  long local_68;
  
  lVar1 = sp_el0;
  local_68 = *(long *)(lVar1 + 0x620);
  local_74 = 0;
  local_78[0] = '\0';
  uVar2 = platform_class_cp_enable_adc(0,1);
  uVar3 = platform_class_cp_set_mode(0,1);
  uVar3 = uVar3 | uVar2;
  if (uVar3 == 0) {
    uVar3 = platform_class_cp_get_battery_voltage(0,&local_74);
    if (uVar3 == 0) {
      *(undefined4 *)(param_1 + 0x524) = 1000;
      *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x540) + local_74 * 2;
      mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",1,1);
      __mca_log_info("[mca_quick_charge]%s:%d set adp volt %d cur %d\n",
                     "mca_qc_quick_charge_open_path",0x51c,*(undefined4 *)(param_1 + 0x520),
                     *(undefined4 *)(param_1 + 0x524));
      protocol_class_set_adapter_volt_and_curr
                (*(undefined4 *)(param_1 + 0x4f0),*(undefined4 *)(param_1 + 0x520),
                 *(undefined4 *)(param_1 + 0x524));
      iVar4 = mca_quick_charge_msleep(3000,param_1);
      if (iVar4 == 0) {
        iVar4 = 0;
        do {
          local_6c = 0;
          local_70 = 0;
          uVar3 = platform_class_cp_get_bus_voltage(0,&local_6c);
          if ((local_6c != mca_get_qc_vbus_tune_status_vbus_cp_mv_before) ||
             (4 < mca_get_qc_vbus_tune_status_vbus_counts)) {
            mca_get_qc_vbus_tune_status_vbus_cp_mv_before = local_6c;
            mca_get_qc_vbus_tune_status_vbus_counts = 0;
            if (local_6c < 3000) {
              uVar7 = 1;
            }
            else {
              platform_class_cp_get_errorhl_stat(0,&local_70);
              if (local_70 == 0) {
                iVar8 = *(int *)(param_1 + 0x520);
                iVar9 = local_6c - iVar8;
                iVar5 = -iVar9;
                if (-1 < iVar9) {
                  iVar5 = iVar9;
                }
                if (iVar5 < 0x5dd) {
                  __mca_log_info("[mca_quick_charge]%s:%d qc vbus tune status[%d]: %d\n",
                                 "mca_qc_quick_charge_open_path",0x525,iVar4,5);
                  uVar3 = platform_class_cp_set_charging_enable(0,1);
                  if (uVar3 == 0) {
                    uVar7 = mca_quick_charge_msleep(300,param_1);
                    if ((int)uVar7 != 0) goto LAB_0010ccf8;
                    platform_class_cp_get_charging_enabled(uVar7,local_78);
                    if (local_78[0] == '\0') {
                      __mca_log_err("[mca_quick_charge]%s:%d open path enable cp charging failed, retry\n"
                                    ,"mca_qc_quick_charge_open_path",0x554);
                      *(int *)(param_1 + 0x78c) = *(int *)(param_1 + 0x78c) + 1;
                      uVar7 = mca_qc_retry_to_enable_cp(param_1);
                      if ((int)uVar7 != 0) goto LAB_0010ccf8;
                      platform_class_cp_get_charging_enabled(uVar7,local_78);
                      if (local_78[0] == '\0') {
                        if (4 < *(int *)(param_1 + 0x78c)) {
                          *(undefined4 *)(param_1 + 0x78c) = 0;
                        }
                        mca_charge_mievent_report(1,param_1 + 0x4fc,1);
                        goto LAB_0010ccf8;
                      }
                      *(undefined4 *)(param_1 + 0x78c) = 0;
                      pcVar6 = "[mca_quick_charge]%s:%d retry enable cp charging success\n";
                      uVar7 = 0x55b;
                    }
                    else {
                      pcVar6 = "[mca_quick_charge]%s:%d open path enable cp charging success\n";
                      uVar7 = 0x567;
                    }
                    __mca_log_info(pcVar6,"mca_qc_quick_charge_open_path",uVar7);
                    uVar3 = 0;
                  }
                  else {
                    __mca_log_err("[mca_quick_charge]%s:%d open path enable cp charging fail\n",
                                  "mca_qc_quick_charge_open_path",0x540);
                  }
                  break;
                }
LAB_0010ce04:
                if (0x5db < iVar8 - local_6c) goto LAB_0010ce10;
                iVar5 = *(int *)(param_1 + 0x788);
                iVar9 = 4;
                if ((local_70 == 2) || (0x5db < local_6c - iVar8)) goto LAB_0010ce18;
                iVar9 = 0;
              }
              else {
                if (local_70 != 1) {
                  iVar8 = *(int *)(param_1 + 0x520);
                  goto LAB_0010ce04;
                }
LAB_0010ce10:
                iVar5 = *(int *)(param_1 + 0x788);
                iVar9 = 3;
LAB_0010ce18:
                iVar5 = iVar5 + 1;
                *(int *)(param_1 + 0x788) = iVar5;
              }
              if (iVar5 < 0x28) {
                __mca_log_info("[mca_quick_charge]%s:%d qc vbus tune status[%d]: %d\n",
                               "mca_qc_quick_charge_open_path",0x525,iVar4,iVar9);
                if (iVar9 == 3) {
                  iVar5 = *(int *)(param_1 + 0x520);
                  iVar8 = 200;
                  if (*(int *)(param_1 + 0x4d0) != 7) {
                    iVar8 = 0x14;
                  }
                }
                else {
                  if (iVar9 != 4) {
                    if (iVar9 != 1) goto LAB_0010cec4;
                    goto LAB_0010ccf8;
                  }
                  iVar5 = *(int *)(param_1 + 0x520);
                  iVar8 = -200;
                  if (*(int *)(param_1 + 0x4d0) != 7) {
                    iVar8 = -0x14;
                  }
                }
                *(int *)(param_1 + 0x520) = iVar8 + iVar5;
                mca_quick_charge_req_adp_volt_and_cur(param_1);
                goto LAB_0010cec4;
              }
              *(undefined4 *)(param_1 + 0x788) = 0;
              __mca_log_err("[mca_quick_charge]%s:%d XM_VBUS_TUNE_FAIL Reset QC 5V\n",
                            "mca_get_qc_vbus_tune_status",0x4e2);
              protocol_class_qc_set_volt_cmd(0,2);
              uVar7 = 6;
            }
            __mca_log_info("[mca_quick_charge]%s:%d qc vbus tune status[%d]: %d\n",
                           "mca_qc_quick_charge_open_path",0x525,iVar4,uVar7);
            goto LAB_0010ccf8;
          }
          mca_get_qc_vbus_tune_status_vbus_counts = mca_get_qc_vbus_tune_status_vbus_counts + 1;
          __mca_log_info("[mca_quick_charge]%s:%d qc vbus tune status[%d]: %d\n",
                         "mca_qc_quick_charge_open_path",0x525,iVar4,2);
LAB_0010cec4:
          if (uVar3 != 0) break;
          iVar5 = mca_quick_charge_msleep(100,param_1);
          if (iVar5 != 0) goto LAB_0010ccf8;
          iVar4 = iVar4 + 1;
          uVar3 = 0;
        } while (iVar4 != 0x28);
      }
      else {
LAB_0010ccf8:
        uVar3 = 0xffffffff;
      }
    }
    else {
      __mca_log_err("[mca_quick_charge]%s:%d open path get vbat fail\n",
                    "mca_qc_quick_charge_open_path",0x513);
    }
  }
  else {
    __mca_log_err("[mca_quick_charge]%s:%d set cp_mode or adc failed\n",
                  "mca_qc_quick_charge_open_path",0x50d);
  }
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) == local_68) {
    return uVar3;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void mca_qc_retry_to_enable_cp(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = sp_el0;
  local_38 = *(long *)(lVar1 + 0x620);
  platform_class_cp_set_charging_enable(0,1);
  uVar4 = mca_quick_charge_msleep(200,param_1);
  if ((int)uVar4 == 0) {
    local_3c = 0;
    platform_class_cp_enable_adc(uVar4,1);
    iVar2 = platform_class_cp_get_bus_current(0,&local_3c);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x5a0) = local_3c;
    }
    else {
      *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + 1;
    }
    iVar2 = 5;
    do {
      while( true ) {
        if (0xf9 < *(int *)(param_1 + 0x5a0)) goto LAB_0010d164;
        iVar3 = 200;
        if (*(int *)(param_1 + 0x4d0) != 7) {
          iVar3 = 0x14;
        }
        iVar3 = iVar3 + *(int *)(param_1 + 0x520);
        *(int *)(param_1 + 0x520) = iVar3;
        protocol_class_set_adapter_volt_and_curr
                  (*(undefined4 *)(param_1 + 0x4f0),iVar3,*(undefined4 *)(param_1 + 0x524));
        uVar4 = mca_quick_charge_msleep(100,param_1);
        if ((int)uVar4 != 0) goto LAB_0010d098;
        local_3c = 0;
        platform_class_cp_enable_adc(uVar4,1);
        iVar3 = platform_class_cp_get_bus_current(0,&local_3c);
        if (iVar3 == 0) break;
        *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + 1;
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) goto LAB_0010d164;
      }
      *(undefined4 *)(param_1 + 0x5a0) = local_3c;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
LAB_0010d164:
    uVar4 = 0;
  }
  else {
LAB_0010d098:
    uVar4 = 0xffffffff;
  }
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar4);
}



void strategy_quickchg_if_set_input_suspend(long param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  int local_2c;
  long local_28;
  
  lVar1 = sp_el0;
  uVar3 = 0xffffffff;
  local_28 = *(long *)(lVar1 + 0x620);
  local_2c = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    iVar2 = kstrtoint(param_2,0,&local_2c);
    if (iVar2 == 0) {
      __mca_log_err("[mca_quick_charge]%s:%d set_input_suspend: %d\n",
                    "strategy_quickchg_if_set_input_suspend",0x10ac,local_2c);
      if (local_2c != 0) {
        *(undefined4 *)(param_3 + 0x4d4) = 0;
        *(undefined1 *)(param_3 + 0x819) = 0;
      }
      mca_vote(*(undefined8 *)(param_3 + 0x208),param_1,1,local_2c == 0);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar3);
}



undefined8 strategy_quickchg_if_get_input_suspend(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar2 = 0xffffffff;
  if ((param_1 != 0) && (param_2 != 0)) {
    lVar3 = mca_get_effective_client(*(undefined8 *)(param_2 + 0x208));
    if (lVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = mca_get_effective_result(*(undefined8 *)(param_2 + 0x208));
      scnprintf(param_1,0x80,"eff_client:%s %d",lVar3,iVar1 == 0);
      uVar2 = 0;
    }
  }
  return uVar2;
}



undefined8 strategy_quickchg_if_set_chg_en(long param_1,int param_2,long param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffff;
  if ((param_1 != 0) && (param_3 != 0)) {
    mca_vote(*(undefined8 *)(param_3 + 0x208),param_1,1,param_2 != 0);
    uVar1 = 0;
  }
  return uVar1;
}



undefined8 strategy_quickchg_if_get_chg_en(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar2 = 0xffffffff;
  if ((param_1 != 0) && (param_2 != 0)) {
    lVar3 = mca_get_effective_client(*(undefined8 *)(param_2 + 0x208));
    if (lVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar1 = mca_get_effective_result(*(undefined8 *)(param_2 + 0x208));
      scnprintf(param_1,0x80,"eff_client:%s %d",lVar3,uVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



void strategy_quickchg_if_set_chg_cur(long param_1,char *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_30;
  long local_28;
  
  lVar1 = sp_el0;
  uVar3 = 0xffffffff;
  local_28 = *(long *)(lVar1 + 0x620);
  local_30 = 0;
  if (((param_1 != 0) && (param_2 != (char *)0x0)) && (param_3 != 0)) {
    iVar2 = sscanf(param_2,"%d#%d",(long)&local_30 + 4,&local_30);
    if (iVar2 == 2) {
      mca_vote(*(undefined8 *)(param_3 + 0x210),param_1,1,local_30._4_4_);
      mca_vote(*(undefined8 *)(param_3 + 0x218),param_1,1,local_30 & 0xffffffff);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar3);
}



undefined8 strategy_quickchg_if_get_chg_cur(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  uVar3 = 0xffffffff;
  if ((param_1 != 0) && (param_2 != 0)) {
    lVar4 = mca_get_effective_client(*(undefined8 *)(param_2 + 0x210));
    if ((lVar4 == 0) ||
       (lVar5 = mca_get_effective_client(*(undefined8 *)(param_2 + 0x218)), lVar5 == 0)) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar1 = mca_get_effective_result(*(undefined8 *)(param_2 + 0x210));
      uVar2 = mca_get_effective_result(*(undefined8 *)(param_2 + 0x218));
      scnprintf(param_1,0x80,"single:eff_client:%s %d multi:eff_client:%s %d",lVar4,uVar1,lVar5,
                uVar2);
      uVar3 = 0;
    }
  }
  return uVar3;
}



undefined8 strategy_quickchg_smartchg_delta_fv_callback(long param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d effective_result: %d\n",
                  "strategy_quickchg_smartchg_delta_fv_callback",0x1118,param_2);
    *(undefined4 *)(param_1 + 0x220) = param_2;
    return 0;
  }
  return 0xffffffff;
}



undefined8 strategy_quickchg_smartchg_delta_ichg_callback(long param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d effective_result: %d\n",
                  "strategy_quickchg_smartchg_delta_ichg_callback",0x1124,param_2);
    *(undefined4 *)(param_1 + 0x224) = param_2;
    return 0;
  }
  return 0xffffffff;
}



undefined8 strategy_quickchg_smartchg_soc_limit_callback(long param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d effective_result: %d\n",
                  "strategy_quickchg_smartchg_soc_limit_callback",0x1130,param_2);
    mca_vote(*(undefined8 *)(param_1 + 0x200),"soc_limit",1,param_2);
    return 0;
  }
  return 0xffffffff;
}



undefined8 strategy_quickchg_smartchg_pwr_boost_sts_callback(long param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x228) = param_2;
    return 0;
  }
  return 0xffffffff;
}



void strategy_quickchg_smartchg_update_baa_para(long param_1,long param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar9 = sp_el0;
  local_70 = *(long *)(lVar9 + 0x620);
  if ((param_1 == 0) || (param_2 == 0)) {
    __mca_log_err("[mca_quick_charge]%s:%d data or baa_para is NULL\n",
                  "strategy_quickchg_smartchg_update_baa_para",0x116b);
    uVar8 = 0xffffffff;
  }
  else {
    if (0 < param_4 + param_3) {
      lVar9 = 0;
      iVar15 = 0;
      do {
        puVar1 = (undefined4 *)(param_2 + (int)lVar9);
        local_80 = 0;
        uStack_78 = 0;
        local_90 = 0;
        uStack_88 = 0;
        local_a0 = 0;
        uStack_98 = 0;
        local_b0 = 0;
        uStack_a8 = 0;
        local_c0 = 0;
        uStack_b8 = 0;
        local_d0 = 0;
        local_c8 = 0;
        if (0x60 < (ulong)((long)(int)puVar1[5] * 0xc)) {
          uVar8 = fortify_panic("memcpy");
          goto LAB_0010d98c;
        }
        lVar9 = (lVar9 << 0x20) + 0x1800000000 >> 0x20;
        memcpy(&local_d0,(void *)(param_2 + lVar9),(long)(int)puVar1[5] * 0xc);
        *(undefined8 **)(puVar1 + 6) = &local_d0;
        uVar3 = puVar1[2];
        uVar4 = puVar1[5];
        if (((int)uVar3 < 0) || (*(int *)(param_1 + 0x3f0) <= (int)uVar3)) {
          __mca_log_err("[mca_quick_charge]%s:%d temp_para_size: %d, temp_range.idx: %d is invalid\n"
                        ,"strategy_quickchg_smartchg_update_baa_para",0x117a,
                        *(int *)(param_1 + 0x3f0) <= (int)uVar3,uVar3);
        }
        else {
          puVar10 = (undefined4 *)(*(long *)(param_1 + 0x3f8) + (ulong)uVar3 * 0x50);
          piVar2 = puVar10 + 8;
          if (puVar1[1] != 0) {
            piVar2 = puVar10 + 0xe;
          }
          __mca_log_info("[mca_quick_charge]%s:%d wired para type: %d, ffc: %d, idx: %d, size: %d => %d, temp: %d:%d => %d:%d\n"
                         ,"strategy_quickchg_smartchg_baa_update_volt_info",0x1144,*puVar1,puVar1[1]
                         ,uVar3,*piVar2,(ulong)uVar4,*puVar10,puVar10[1],puVar1[3],puVar1[4]);
          auVar5._8_8_ = 0;
          auVar5._0_8_ = (long)(int)puVar1[5];
          if (SUB168(auVar5 * ZEXT816(0xc),8) == 0) {
            uVar11 = (long)(int)puVar1[5] * 0xc;
            lVar7 = __kmalloc(uVar11,0xdc0);
            if (lVar7 != 0) {
              if (0 < *piVar2) {
                lVar12 = 0;
                uVar14 = 0;
                do {
                  puVar10 = (undefined4 *)(*(long *)(piVar2 + 4) + lVar12);
                  __mca_log_debug("[mca_quick_charge]%s:%d volt_para[%d] voltage: %d, current_max: %d, current_min: %d\n"
                                  ,"strategy_quickchg_smartchg_baa_update_volt_info",0x114f,
                                  uVar14 & 0xffffffff,*puVar10,puVar10[1],puVar10[2]);
                  uVar14 = uVar14 + 1;
                  lVar12 = lVar12 + 0xc;
                } while ((long)uVar14 < (long)*piVar2);
              }
              if (0 < (int)puVar1[5]) {
                uVar13 = 0;
                uVar14 = 0;
                do {
                  if (uVar11 < uVar13 || uVar11 - uVar13 == 0) {
LAB_0010d97c:
                    // WARNING: Does not return
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x10d980);
                    (*pcVar6)();
                  }
                  lVar12 = *(long *)(puVar1 + 6);
                  *(undefined4 *)(lVar7 + uVar13) = *(undefined4 *)(lVar12 + uVar13);
                  if (uVar11 < uVar13 + 4 || uVar11 - (uVar13 + 4) == 0) goto LAB_0010d97c;
                  *(undefined4 *)(lVar7 + uVar13 + 4) = *(undefined4 *)(lVar12 + uVar13 + 4);
                  if (uVar11 < uVar13 + 8 || uVar11 - (uVar13 + 8) == 0) goto LAB_0010d97c;
                  *(undefined4 *)(lVar7 + uVar13 + 8) = *(undefined4 *)(lVar12 + uVar13 + 8);
                  __mca_log_info("[mca_quick_charge]%s:%d new_volt_para[%d] voltage: %d, current_max: %d, current_min: %d\n"
                                 ,"strategy_quickchg_smartchg_baa_update_volt_info",0x1157,
                                 uVar14 & 0xffffffff);
                  uVar14 = uVar14 + 1;
                  uVar13 = uVar13 + 0xc;
                } while ((long)uVar14 < (long)(int)puVar1[5]);
              }
              uVar8 = *(undefined8 *)(piVar2 + 4);
              *(long *)(piVar2 + 4) = lVar7;
              *piVar2 = puVar1[5];
              kfree(uVar8);
              goto LAB_0010d700;
            }
          }
          __mca_log_err("[mca_quick_charge]%s:%d volt para no mem\n",
                        "strategy_quickchg_smartchg_baa_update_volt_info",0x1148);
        }
LAB_0010d700:
        iVar15 = iVar15 + 1;
        lVar9 = lVar9 + (ulong)uVar4 * 0xc;
      } while (iVar15 != param_4 + param_3);
    }
    uVar8 = 0;
  }
  lVar9 = sp_el0;
  if (*(long *)(lVar9 + 0x620) == local_70) {
    return;
  }
LAB_0010d98c:
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar8);
}



void init_module(void)

{
  __platform_driver_register(&mca_quick_charge_info_driver,&__this_module);
  return;
}



void cleanup_module(void)

{
  platform_driver_unregister(&mca_quick_charge_info_driver);
  return;
}


