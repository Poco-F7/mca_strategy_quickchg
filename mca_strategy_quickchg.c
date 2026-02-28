typedef unsigned char   undefined;

typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long    qword;
typedef unsigned long    ulong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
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

typedef ulong size_t;



undefined mca_quick_charge_vfc_work;
long *DAT_001001c8;
long *DAT_00100238;
undefined mca_quick_charge_process_event;
undefined mca_quick_charge_get_status;
undefined mca_quick_charge_shutdown;
undefined delayed_work_timer_fn;
undefined mca_quick_charge_monitor_work;
undefined mca_quick_charge_pps_ptf_work;
undefined1 mca_quick_charge_sysfs_attr_group;
undefined DAT_00101b4b;
undefined mca_quick_charge_div1_multi_voter_cb;
undefined mca_quick_charge_single_chg_cur_voter_cb;
undefined mca_quick_charge_div2_single_voter_cb;
undefined mca_quick_charge_multi_chg_cur_voter_cb;
undefined mca_quick_charge_div2_multi_voter_cb;
undefined mca_quick_charge_div4_single_voter_cb;
undefined mca_quick_charge_div4_multi_voter_cb;
undefined mca_quick_charge_thermal_flip_voter_cb;
undefined mca_quick_charge_chg_disable_voter_cb;
undefined mca_quick_charge_div1_single_voter_cb;
undefined mca_quick_charge_chg_en_voter_cb;
undefined1 mca_quick_charge_sysfs_attrs;
pointer mca_quick_charge_sysfs_field_tbl;
undefined system_wq;
undefined4 mca_quick_charge_monitor_work.last_ffc_flag;
undefined4 mca_quick_charge_check_charge_done.count;
undefined4 mca_quick_charge_pps_ptf_work.check_mum;
undefined DAT_0010139f;
pointer PTR_s_batt_para_00105a78;
undefined1 strategy_quickchg_enable_buck_charging.enable_once;
undefined1 strategy_quickchg_enable_buck_charging.disable_once;
undefined4 mca_qc_get_vbus_change_trend.ibat_now_ma_before;
undefined4 mca_qc_get_vbus_change_trend.ibatt_count;
undefined4 mca_qc_get_vbus_change_trend.vbat_now_mv_before;
undefined4 mca_qc_get_vbus_change_trend.vbatt_count;
undefined1 mca_qc_get_vbus_change_trend.ibatt_change;
undefined1 mca_qc_get_vbus_change_trend.vbatt_change;
undefined4 mca_qc_get_vbus_change_trend.decrement_count;
undefined4 mca_quick_charger_get_base_limit_curr.over_curr_count;
undefined1 mca_quick_charger_get_base_limit_curr.runSwOcp;
undefined4 mca_quick_charge_calculate_vstep_ex.last_vbat;
undefined4 mca_quick_charge_calculate_vstep_ex.stage;
undefined4 DAT_00105a5c;
undefined8 mca_quick_charge_regulation.last_boost_time_ms;
undefined8 mca_quick_charge_regulation.last_buck_time_ms;
undefined4 mca_quick_charger_get_secure_cur.over_volt_count;
undefined4 mca_quick_charger_set_flip_cur.last_flip_curr_max;
undefined1 mca_eu_pps_anti_disconnection_strategy.start_flag;
undefined4 mca_eu_pps_anti_disconnection_strategy.count;
undefined4 mca_eu_pps_anti_disconnection_strategy.timer_start;
undefined1 mca_eu_pps_anti_disconnection_strategy.trigger;
undefined4 update_batt_para.curr_batt_index.1;
undefined4 update_batt_para.curr_batt_index.0;
undefined4 update_batt_para.last_batt_index.1;
undefined4 update_batt_para.last_batt_index.0;
undefined4 mca_get_qc_vbus_tune_status.vbus_cp_mv_before;
undefined4 mca_get_qc_vbus_tune_status.vbus_counts;
pointer mca_quick_charge_info_driver;
undefined1 __this_module;

undefined4 mca_quick_charge_probe(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  __mca_log_info("[mca_quick_charge]%s:%d probe begin\n","mca_quick_charge_probe",0x149e);
  iVar1 = strategy_class_fg_ops_is_init_ok();
  if (iVar1 < 1) {
    pcVar6 = "[mca_quick_charge]%s:%d fg is not ready, wait for it\n";
    uVar7 = 0x14a1;
  }
  else {
    plVar4 = (long *)devm_kmalloc(param_1 + 0x10,0x9f8,0xdc0);
    if (plVar4 == (long *)0x0) {
      return 0xfffffff4;
    }
    platform_class_cp_get_chip_vendor(0,plVar4 + 300);
    if ((int)plVar4[300] == 0) {
      uVar2 = platform_class_cp_get_probe_ok(0);
      if ((int)plVar4[0x4a] == 1) {
        uVar3 = platform_class_cp_get_probe_ok(1);
        uVar2 = uVar3 | uVar2;
      }
      if (uVar2 != 0) {
        __mca_log_err("[mca_quick_charge]%s:%d cp is not ready, wait for it\n",
                      "mca_quick_charge_probe",0x14b1);
        return 0xfffffdfb;
      }
    }
    lVar5 = mca_find_votable("input_suspend");
    plVar4[1] = lVar5;
    if (lVar5 == 0) {
      pcVar6 = "[mca_quick_charge]%s:%d get voter fail, wait for it\n";
      uVar7 = 0x14b8;
    }
    else {
      lVar5 = mca_find_votable("buck_input");
      plVar4[2] = lVar5;
      if (lVar5 == 0) {
        pcVar6 = "[mca_quick_charge]%s:%d get buck_input voter fail, wait for it\n";
        uVar7 = 0x14bd;
      }
      else {
        lVar5 = mca_find_votable("buck_charge_curr");
        plVar4[3] = lVar5;
        if (lVar5 == 0) {
          pcVar6 = "[mca_quick_charge]%s:%d get buck_charge_curr voter fail, wait for it\n";
          uVar7 = 0x14c2;
        }
        else {
          lVar5 = mca_find_votable("term_volt");
          plVar4[4] = lVar5;
          if (lVar5 == 0) {
            pcVar6 = "[mca_quick_charge]%s:%d get buck_charge_vterm voter fail, wait for it\n";
            uVar7 = 0x14c7;
          }
          else {
            lVar5 = mca_find_votable("term_volt");
            plVar4[0x45] = lVar5;
            if (lVar5 == 0) {
              pcVar6 = "[mca_quick_charge]%s:%d get vterm_voter voter fail, wait for it\n";
              uVar7 = 0x14cc;
            }
            else {
              lVar5 = mca_find_votable("flip_charge_curr");
              plVar4[0x47] = lVar5;
              if (lVar5 != 0) {
                *plVar4 = param_1 + 0x10;
                *(long **)(param_1 + 0xa8) = plVar4;
                iVar1 = mca_quick_charge_parse_dt(plVar4);
                if (iVar1 != 0) {
                  __mca_log_err("[mca_quick_charge]%s:%d parst dts failed, ret: %d\n",
                                "mca_quick_charge_probe",0x14d9,iVar1);
                  if (iVar1 == -1) {
                    return 0xffffffff;
                  }
                  return 0xfffffdfb;
                }
                iVar1 = mca_quick_charge_create_voter(plVar4);
                if (iVar1 != 0) {
                  return 0xfffffdfb;
                }
                *(undefined4 *)(plVar4 + 0x118) = 1;
                *(int *)((long)plVar4 + 0x5b4) = (int)plVar4[0x5f];
                *(undefined4 *)(plVar4 + 0x10c) = 1;
                *(undefined4 *)((long)plVar4 + 0x86c) = 1;
                plVar4[0x10f] = 0x100000001;
                *(undefined4 *)(plVar4 + 0x110) = 1;
                plVar4[0x10e] = 0x100000001;
                *(undefined8 *)((long)plVar4 + 0x884) = 0x100000001;
                *(undefined4 *)((long)plVar4 + 0x88c) = 1;
                plVar4[0x112] = 0x100000001;
                *(undefined4 *)(plVar4 + 0x113) = 1;
                mca_quick_charge_create_group(*plVar4);
                __mutex_init(plVar4 + 0x125,"&info->data_lock",0x100000);
                plVar4[5] = 0xfffffffe0;
                plVar4[6] = (long)(plVar4 + 6);
                plVar4[7] = (long)(plVar4 + 6);
                plVar4[8] = (long)mca_quick_charge_monitor_work;
                init_timer_key(plVar4 + 0xb,&delayed_work_timer_fn,0x200000,0,0);
                plVar4[0x16] = 0xfffffffe0;
                plVar4[0x17] = (long)(plVar4 + 0x17);
                plVar4[0x18] = (long)(plVar4 + 0x17);
                plVar4[0x19] = (long)mca_quick_charge_pps_ptf_work;
                init_timer_key(plVar4 + 0x1c,&delayed_work_timer_fn,0x200000,0,0);
                plVar4[0x27] = 0xfffffffe0;
                plVar4[0x28] = (long)(plVar4 + 0x28);
                plVar4[0x29] = (long)(plVar4 + 0x28);
                plVar4[0x2a] = (long)mca_quick_charge_vfc_work;
                init_timer_key(plVar4 + 0x2d,&delayed_work_timer_fn,0x200000,0,0);
                mca_strategy_ops_register
                          (1,mca_quick_charge_process_event,mca_quick_charge_get_status,0,plVar4);
                DAT_001001c8 = plVar4;
                mca_charge_if_ops_register();
                DAT_00100238 = plVar4;
                mca_smartchg_if_ops_register();
                plVar4[0x38] = (long)mca_quick_charge_shutdown;
                *(undefined4 *)(plVar4 + 0x3a) = 0xff;
                iVar1 = register_reboot_notifier(plVar4 + 0x38);
                if (iVar1 < 0) {
                  __mca_log_err("[mca_quick_charge]%s:%d register reboot notify failed\n",
                                "mca_quick_charge_probe",0x14f4);
                }
                __mca_log_err("[mca_quick_charge]%s:%d probe end\n","mca_quick_charge_probe",0x14f5)
                ;
                return 0;
              }
              pcVar6 = "[mca_quick_charge]%s:%d get flip_fcc_voter voter fail, wait for it\n";
              uVar7 = 0x14d1;
            }
          }
        }
      }
    }
  }
  __mca_log_info(pcVar6,"mca_quick_charge_probe",uVar7);
  return 0xfffffdfb;
}



undefined8 mca_quick_charge_remove(long param_1)

{
  mca_sysfs_remove_link_group
            ("charger","quick_charge",param_1 + 0x10,&mca_quick_charge_sysfs_attr_group);
  return 0;
}



undefined4 mca_quick_charge_parse_dt(long *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  int *piVar10;
  char *pcVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  ulong uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  ulong uVar17;
  undefined4 uVar18;
  long lVar19;
  undefined8 uVar20;
  ulong local_110;
  undefined8 local_108;
  undefined8 local_100;
  long local_f8;
  undefined8 local_f0;
  long local_e8;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar19 = sp_el0;
  local_48 = *(long *)(lVar19 + 0x620);
  lVar19 = *(long *)(*param_1 + 0x300);
  if (lVar19 == 0) {
    _printk(&DAT_00101b4b);
    uVar8 = 0xffffffea;
    goto LAB_00107028;
  }
  mca_parse_dts_u32(lVar19,"batt_type",(long)param_1 + 0x24c,0);
  mca_parse_dts_u32(lVar19,"cp_type",param_1 + 0x4a,0);
  mca_parse_dts_u32(lVar19,"en_buck_parallel_chg",param_1 + 0x4d,0);
  mca_parse_dts_u32(lVar19,"fv_hys_delta_mv",(long)param_1 + 0x26c,0);
  mca_parse_dts_u32(lVar19,"curr_terminate_ratio",param_1 + 0x4e,0x6e);
  mca_parse_dts_u32(lVar19,"curr_terminate_section",(long)param_1 + 0x274,3000);
  mca_parse_dts_u32(lVar19,"min_vbat",(long)param_1 + 0x254,0xce4);
  mca_parse_dts_u32(lVar19,"max_vbat",param_1 + 0x4b,0x1130);
  mca_parse_dts_u32(lVar19,"recharge_vbat",(long)param_1 + 0x25c,0x10cc);
  mca_parse_dts_u32(lVar19,"die_temp_max",param_1 + 0x4c,0x7d);
  mca_parse_dts_u32(lVar19,"adp_temp_max",(long)param_1 + 0x264,0x7d);
  mca_parse_dts_u32(lVar19,"support_mode",param_1 + 0x5f,0);
  mca_parse_dts_u32(lVar19,"support_ichg_cutoff_priority",(long)param_1 + 0x2fc,1);
  mca_parse_dts_u32(lVar19,"max_power",param_1 + 0x60,0);
  mca_parse_dts_u32(lVar19,"pmic_fv_compensation",(long)param_1 + 0x304,0);
  mca_parse_dts_u32(lVar19,"ui_max_power_limit",param_1 + 0x61,(int)param_1[0x60]);
  mca_parse_dts_u32(lVar19,"qc3_max_vbus_limit",param_1 + 0x62,0x251c);
  mca_parse_dts_u32(lVar19,"qc3_max_ibus_limit",(long)param_1 + 0x31c,2000);
  mca_parse_dts_u32(lVar19,"qc3p5_max_vbus_limit",(long)param_1 + 0x314,10000);
  mca_parse_dts_u32(lVar19,"qc3p5_max_ibus_limit",param_1 + 100,2000);
  mca_parse_dts_u32(lVar19,"qc3_ibat_max_limit",param_1 + 99,4000);
  mca_parse_dts_u32(lVar19,"qc3p5_ibat_max_limit",(long)param_1 + 0x324,4000);
  mca_parse_dts_u32(lVar19,"qc_normal_charge_fv",(long)param_1 + 0x33c,0x1158);
  mca_parse_dts_u32(lVar19,"qc_taper_fcc_thr",param_1 + 0x65,0x9c4);
  mca_parse_dts_u32(lVar19,"qc_taper_soc_thr",(long)param_1 + 0x32c,100);
  mca_parse_dts_u32(lVar19,"pps_taper_fcc_thr",param_1 + 0x66,0x9c4);
  mca_parse_dts_u32(lVar19,"pps_middle_taper_fcc_thr",(long)param_1 + 0x334,(int)param_1[0x66]);
  mca_parse_dts_u32(lVar19,"pps_high_taper_fcc_thr",param_1 + 0x67,(int)param_1[0x66]);
  mca_parse_dts_u32(lVar19,"qc3_taper_vol_hys",param_1 + 0x68,0x1e);
  mca_parse_dts_u32(lVar19,"qc3p5_taper_vol_hys",(long)param_1 + 0x344,0x14);
  mca_parse_dts_u32(lVar19,"pps_taper_vol_hys",param_1 + 0x69,10);
  mca_parse_dts_u32(lVar19,"hardware_cv",param_1 + 0x6a,0);
  mca_parse_dts_u32(lVar19,"support_curr_monitor",param_1 + 0x11d,0);
  mca_parse_dts_u32(lVar19,"curr_monitor_time_s",(long)param_1 + 0x8ec,0);
  mca_parse_dts_u32(lVar19,"cp_switch_pmic_th",param_1 + 0x11e,0x5dc);
  mca_parse_dts_u32(lVar19,"third_pps_switch_pmic",(long)param_1 + 0x8f4,0);
  mca_parse_dts_u32(lVar19,"quick_chg_fv_hys",param_1 + 0x11f,1);
  mca_parse_dts_u32(lVar19,"max_vbat_threshold",(long)param_1 + 0x95c,5000);
  mca_parse_dts_u32(lVar19,"mult_to_single_count",(long)param_1 + 0x8fc,2);
  lVar9 = of_find_property(lVar19,"has-global-batt-para",0);
  *(uint *)((long)param_1 + 0x354) = (uint)(lVar9 != 0);
  lVar9 = of_find_property(lVar19,"support-pmic-vterm-dynamics-adjust",0);
  *(uint *)(param_1 + 0x6b) = (uint)(lVar9 != 0);
  lVar9 = of_find_property(lVar19,"support-dtpt-ichg-dec",0);
  *(uint *)((long)param_1 + 0x35c) = (uint)(lVar9 != 0);
  lVar9 = of_find_property(lVar19,"enable-vstep-ex",0);
  *(uint *)(param_1 + 0x6c) = (uint)(lVar9 != 0);
  lVar9 = of_find_property(lVar19,"support-base-flip",0);
  *(uint *)((long)param_1 + 0x914) = (uint)(lVar9 != 0);
  lVar9 = of_find_property(lVar19,"support_cancel_compensation",0);
  *(bool *)(param_1 + 299) = lVar9 != 0;
  lVar9 = of_find_property(lVar19,"pmic-chg-need-fixed-volt",0);
  *(bool *)((long)param_1 + 0x98c) = lVar9 != 0;
  lVar9 = of_find_property(lVar19,"base-flip-same",0);
  *(uint *)(param_1 + 0x123) = (uint)(lVar9 != 0);
  lVar9 = of_find_property(lVar19,"pmic_single_cp_chg",0);
  *(uint *)((long)param_1 + 0x99c) = (uint)(lVar9 != 0);
  lVar9 = of_find_property(lVar19,"avoid-overvolt-at-high-temp",0);
  *(bool *)(param_1 + 0x13e) = lVar9 != 0;
  mca_parse_dts_u32(lVar19,"use_buck_fcc_threshold",param_1 + 0x120,16000);
  lVar9 = of_find_property(lVar19,"support-third-pps-power",0);
  *(bool *)(param_1 + 0x13c) = lVar9 != 0;
  mca_parse_dts_u32(lVar19,"third_pps_ibat_limit",(long)param_1 + 0x9ec,6000);
  lVar9 = of_find_property(lVar19,"use_buck_chg_once",0);
  local_100 = (ulong)local_100._4_4_ << 0x20;
  local_110 = 0;
  local_108 = 0;
  *(bool *)((long)param_1 + 0x905) = lVar9 != 0;
  iVar6 = mca_parse_dts_u32_array(lVar19,"div_delta_volt",&local_108,3);
  if (iVar6 == 0) {
    *(undefined4 *)((long)param_1 + 0x294) = (undefined4)local_100;
    *(ulong *)((long)param_1 + 0x28c) = local_108;
    uVar8 = *(undefined4 *)((long)param_1 + 0x294);
    uVar13 = *(undefined4 *)((long)param_1 + 0x28c);
    uVar15 = (undefined4)param_1[0x52];
  }
  else {
    uVar8 = 500;
    uVar15 = 300;
    *(undefined4 *)((long)param_1 + 0x294) = 500;
    uVar13 = 300;
    *(ulong *)((long)param_1 + 0x28c) = 0x12c0000012c;
  }
  __mca_log_info("[mca_quick_charge]%s:%d div_delta_volt %d %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0xfb5,uVar13,uVar15,uVar8);
  iVar6 = mca_parse_dts_u32_array(lVar19,"div_delta_ibat",&local_108,3);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x51) = (undefined4)local_100;
    param_1[0x50] = local_108;
    uVar8 = (undefined4)param_1[0x51];
    uVar13 = (undefined4)param_1[0x50];
    uVar15 = *(undefined4 *)((long)param_1 + 0x284);
  }
  else {
    uVar8 = 200;
    uVar15 = 200;
    *(undefined4 *)(param_1 + 0x51) = 200;
    uVar13 = 200;
    param_1[0x50] = 0xc8000000c8;
  }
  __mca_log_info("[mca_quick_charge]%s:%d div_delta_ibat %d %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0xfc0,uVar13,uVar15,uVar8);
  iVar6 = mca_parse_dts_u32_array(lVar19,"div_single_curr",&local_108,3);
  if (iVar6 == 0) {
    param_1[0x53] = local_108;
    *(undefined4 *)(param_1 + 0x54) = (undefined4)local_100;
    if ((int)param_1[0x4d] != 0) {
      piVar10 = (int *)mca_get_hwid_info();
      if (piVar10 == (int *)0x0) {
        __mca_log_err("[mca_quick_charge]%s:%d get hwid info failed\n",
                      "mca_quick_charge_is_en_buck_hwid",0xa51);
        uVar8 = 19000;
        goto LAB_0010655c;
      }
      if (*piVar10 == 3) {
        iVar6 = piVar10[7];
        uVar8 = 19000;
        if (iVar6 < 0x100000) {
          if (((iVar6 - 0x10000U < 4) && (iVar6 - 0x10000U != 1)) || (iVar6 == 1))
          goto LAB_0010655c;
        }
        else if ((iVar6 - 0x100000U < 2) || (iVar6 == 0x110000)) goto LAB_0010655c;
      }
    }
  }
  else {
    param_1[0x53] = 0x2ee000001388;
    uVar8 = 14000;
LAB_0010655c:
    *(undefined4 *)(param_1 + 0x54) = uVar8;
  }
  __mca_log_info("[mca_quick_charge]%s:%d div_single_curr %d %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0xfd0,(int)param_1[0x53],
                 *(undefined4 *)((long)param_1 + 0x29c),(int)param_1[0x54]);
  iVar6 = mca_parse_dts_u32_array(lVar19,"buck_icl_fcc_curr",&local_110,2);
  if (iVar6 == 0) {
    uVar17 = local_110 >> 0x20;
    param_1[0x4f] = local_110;
    uVar14 = local_110;
  }
  else {
    uVar17 = 0;
    param_1[0x4f] = 0;
    uVar14 = 0;
  }
  __mca_log_info("[mca_quick_charge]%s:%d buck_icl_fcc_curr %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0xfd9,uVar14,uVar17);
  iVar6 = mca_parse_dts_u32_array(lVar19,"div_max_curr",&local_108,3);
  if (iVar6 == 0) {
    *(ulong *)((long)param_1 + 0x2a4) = local_108;
    uVar13 = (undefined4)param_1[0x55];
    uVar14 = local_108;
    uVar8 = (undefined4)local_100;
  }
  else {
    uVar13 = *(undefined4 *)((long)param_1 + 0x29c);
    *(uint *)((long)param_1 + 0x2a4) = *(uint *)(param_1 + 0x53);
    *(undefined4 *)(param_1 + 0x55) = uVar13;
    uVar14 = (ulong)*(uint *)(param_1 + 0x53);
    uVar8 = (int)param_1[0x54];
  }
  *(undefined4 *)((long)param_1 + 0x2ac) = uVar8;
  __mca_log_info("[mca_quick_charge]%s:%d div_delta_volt %d %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0xfe3,uVar14,uVar13);
  iVar6 = mca_parse_dts_u32_array(lVar19,"multi_ibus_th",&local_108,3);
  if (iVar6 == 0) {
    *(undefined4 *)((long)param_1 + 0x2c4) = (undefined4)local_100;
    *(ulong *)((long)param_1 + 700) = local_108;
    uVar8 = *(undefined4 *)((long)param_1 + 0x2c4);
    uVar13 = *(undefined4 *)((long)param_1 + 700);
    uVar15 = (undefined4)param_1[0x58];
  }
  else {
    uVar8 = 0x5dc;
    uVar15 = 0x5dc;
    *(undefined4 *)((long)param_1 + 0x2c4) = 0x5dc;
    uVar13 = 0x5dc;
    *(ulong *)((long)param_1 + 700) = 0x5dc000005dc;
  }
  __mca_log_info("[mca_quick_charge]%s:%d multi_ibus_th %d %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0xfee,uVar13,uVar15,uVar8);
  iVar6 = mca_parse_dts_u32_array(lVar19,"again_multi_ibus_th",&local_108,3);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x5a) = (undefined4)local_100;
    param_1[0x59] = local_108;
    uVar8 = (undefined4)param_1[0x5a];
    uVar13 = (undefined4)param_1[0x59];
    uVar15 = *(undefined4 *)((long)param_1 + 0x2cc);
  }
  else {
    uVar8 = 0xaf0;
    uVar15 = 0xaf0;
    *(undefined4 *)(param_1 + 0x5a) = 0xaf0;
    uVar13 = 0xaf0;
    param_1[0x59] = 0xaf000000af0;
  }
  __mca_log_info("[mca_quick_charge]%s:%d again_multi_ibus_th %d %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0xff9,uVar13,uVar15,uVar8);
  iVar6 = mca_parse_dts_u32_array(lVar19,"ibus_inc_hysteresis",&local_108,3);
  if (iVar6 == 0) {
    *(undefined4 *)((long)param_1 + 0x2dc) = (undefined4)local_100;
    *(ulong *)((long)param_1 + 0x2d4) = local_108;
    uVar8 = *(undefined4 *)((long)param_1 + 0x2dc);
    uVar13 = *(undefined4 *)((long)param_1 + 0x2d4);
    uVar15 = (undefined4)param_1[0x5b];
  }
  else {
    uVar8 = 200;
    uVar15 = 200;
    *(undefined4 *)((long)param_1 + 0x2dc) = 200;
    uVar13 = 200;
    *(ulong *)((long)param_1 + 0x2d4) = 0xc8000000c8;
  }
  __mca_log_info("[mca_quick_charge]%s:%d ibus_inc_hysteresis %d %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0x1004,uVar13,uVar15,uVar8);
  iVar6 = mca_parse_dts_u32_array(lVar19,"ibus_dec_hysteresis",&local_108,3);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x5d) = (undefined4)local_100;
    param_1[0x5c] = local_108;
    uVar8 = (undefined4)param_1[0x5d];
    uVar13 = (undefined4)param_1[0x5c];
    uVar15 = *(undefined4 *)((long)param_1 + 0x2e4);
  }
  else {
    uVar8 = 200;
    uVar15 = 200;
    *(undefined4 *)(param_1 + 0x5d) = 200;
    uVar13 = 200;
    param_1[0x5c] = 0xc8000000c8;
  }
  __mca_log_info("[mca_quick_charge]%s:%d ibus_dec_hysteresis %d %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0x100f,uVar13,uVar15,uVar8);
  iVar6 = mca_parse_dts_u32_array(lVar19,"open_path_th",&local_108,3);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x57) = (undefined4)local_100;
    param_1[0x56] = local_108;
    uVar8 = (undefined4)param_1[0x57];
    uVar13 = (undefined4)param_1[0x56];
    uVar15 = *(undefined4 *)((long)param_1 + 0x2b4);
  }
  else {
    uVar8 = 300;
    uVar15 = 300;
    *(undefined4 *)(param_1 + 0x57) = 300;
    uVar13 = 300;
    param_1[0x56] = 0x12c0000012c;
  }
  __mca_log_info("[mca_quick_charge]%s:%d open_path_th %d %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0x101a,uVar13,uVar15,uVar8);
  iVar6 = mca_parse_dts_u32_array(lVar19,"ibus_compensation",&local_108,3);
  if (iVar6 == 0) {
    *(undefined4 *)((long)param_1 + 0x2f4) = (undefined4)local_100;
    *(ulong *)((long)param_1 + 0x2ec) = local_108;
    uVar8 = *(undefined4 *)((long)param_1 + 0x2f4);
    uVar13 = *(undefined4 *)((long)param_1 + 0x2ec);
    uVar15 = (undefined4)param_1[0x5e];
  }
  else {
    uVar8 = 0;
    uVar15 = 0;
    uVar13 = 0;
    *(ulong *)((long)param_1 + 0x2ec) = 0;
    *(undefined4 *)((long)param_1 + 0x2f4) = 0;
  }
  __mca_log_info("[mca_quick_charge]%s:%d ibus_compensation: %d %d %d\n",
                 "mca_quick_charge_parse_chg_mode_info",0x1025,uVar13,uVar15,uVar8);
  lVar9 = of_find_property(lVar19,"support-cp-mode-switch",0);
  *(bool *)((long)param_1 + 0x964) = lVar9 != 0;
  if (lVar9 == 0) {
    uVar12 = 0;
  }
  else {
    iVar6 = mca_parse_dts_u32_array(lVar19,"cp-mode-switch-threshold",(long)param_1 + 0x974,6);
    if (iVar6 == 0) {
      uVar12 = *(undefined1 *)((long)param_1 + 0x964);
    }
    else {
      uVar12 = 0;
      *(undefined1 *)((long)param_1 + 0x964) = 0;
    }
  }
  __mca_log_info("[mca_quick_charge]%s:%d support_mode_switch: %d, threshold: [%d %d] [%d %d] [%d %d]\n"
                 ,"mca_quick_charge_parse_chg_mode_info",0x1032,uVar12,
                 *(undefined4 *)((long)param_1 + 0x974),(int)param_1[0x12f],
                 *(undefined4 *)((long)param_1 + 0x97c),(int)param_1[0x130],
                 *(undefined4 *)((long)param_1 + 0x984),(int)param_1[0x131]);
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  local_90 = 0;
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
                    (*(undefined8 *)(*param_1 + 0x300),"vstep_para",&local_108,0x10,3);
  if (2 < (int)uVar7) {
    lVar9 = 0;
    do {
      if (lVar9 == 0xc0) goto LAB_001070a4;
      puVar3 = (undefined4 *)((long)&local_108 + lVar9);
      puVar2 = (undefined4 *)((long)param_1 + lVar9 + 0x374);
      uVar8 = *(undefined4 *)((long)&local_108 + lVar9 + 4);
      uVar13 = *(undefined4 *)((long)&local_100 + lVar9);
      lVar9 = lVar9 + 0xc;
      puVar2[-2] = *puVar3;
      puVar2[-1] = uVar8;
      *puVar2 = uVar13;
    } while (((ulong)uVar7 / 3) * 0xc - lVar9 != 0);
  }
  if ((int)param_1[0x6c] != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d parse vstep_ex_para\n","mca_quick_charge_parse_dt",0x10f1
                 );
    local_98 = 0;
    local_90 = 0;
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
                      (*(undefined8 *)(*param_1 + 0x300),"vstep_para_ex",&local_108,8,4);
    if (3 < (int)uVar7) {
      param_1[0x86] = local_108;
      *(undefined4 *)(param_1 + 0x87) = (undefined4)local_100;
      param_1[0x88] = (long)(int)local_100._4_4_;
      if (7 < uVar7) {
        uVar7 = uVar7 >> 2;
        param_1[0x89] = local_f8;
        *(undefined4 *)(param_1 + 0x8a) = (undefined4)local_f0;
        param_1[0x8b] = (long)local_f0._4_4_;
        if (uVar7 != 2) {
          param_1[0x8c] = local_e8;
          *(undefined4 *)(param_1 + 0x8d) = (undefined4)local_e0;
          param_1[0x8e] = (long)local_e0._4_4_;
          if (uVar7 != 3) {
            param_1[0x8f] = local_d8;
            *(undefined4 *)(param_1 + 0x90) = (undefined4)local_d0;
            param_1[0x91] = (long)local_d0._4_4_;
            if (uVar7 != 4) {
              param_1[0x92] = local_c8;
              *(undefined4 *)(param_1 + 0x93) = (undefined4)local_c0;
              param_1[0x94] = (long)local_c0._4_4_;
              if (uVar7 != 5) {
                param_1[0x95] = local_b8;
                *(undefined4 *)(param_1 + 0x96) = (undefined4)local_b0;
                param_1[0x97] = (long)local_b0._4_4_;
                if (uVar7 != 6) {
                  param_1[0x98] = local_a8;
                  *(undefined4 *)(param_1 + 0x99) = (undefined4)local_a0;
                  param_1[0x9a] = (long)local_a0._4_4_;
                  if (uVar7 != 7) {
                    param_1[0x9b] = local_98;
                    *(undefined4 *)(param_1 + 0x9c) = (undefined4)local_90;
                    param_1[0x9d] = (long)local_90._4_4_;
                    if (uVar7 != 8) {
LAB_001070a4:
                    // WARNING: Does not return
                      pcVar5 = (code *)SoftwareBreakpoint(0x5512,0x1070a8);
                      (*pcVar5)();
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
  uVar8 = mca_quick_charge_parse_batt_info(param_1,0);
  if (*(int *)((long)param_1 + 0x914) != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d parse mode for paraller batt\n",
                  "mca_quick_charge_parse_dt",0x10f6);
    uVar8 = mca_quick_charge_parse_batt_info(param_1,*(undefined4 *)((long)param_1 + 0x24c));
  }
  if (*(int *)((long)param_1 + 0x99c) != 0) {
    local_108 = 0;
    local_100 = 0;
    iVar6 = mca_parse_dts_u32_array(lVar19,"cur_max_threshold",&local_108,3);
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 0x135) = (undefined4)local_100;
      param_1[0x134] = local_108;
      uVar13 = (undefined4)param_1[0x135];
      uVar15 = (undefined4)param_1[0x134];
      uVar16 = *(undefined4 *)((long)param_1 + 0x9a4);
    }
    else {
      uVar13 = 5000;
      uVar15 = 10000;
      *(undefined4 *)(param_1 + 0x135) = 5000;
      uVar16 = 8000;
      param_1[0x134] = 0x1f4000002710;
    }
    __mca_log_info("[mca_quick_charge]%s:%d cur_max_threshold %d %d %d\n",
                   "mca_quick_charge_parse_pmic_single_cp_charging_info",0x105f,uVar15,uVar16,uVar13
                  );
    iVar6 = mca_parse_dts_u32_array(lVar19,"ibus_threshold",&local_108,3);
    if (iVar6 == 0) {
      *(undefined4 *)((long)param_1 + 0x9b4) = (undefined4)local_100;
      *(long *)((long)param_1 + 0x9ac) = local_108;
      uVar13 = *(undefined4 *)((long)param_1 + 0x9b4);
      uVar15 = *(undefined4 *)((long)param_1 + 0x9ac);
      uVar16 = (undefined4)param_1[0x136];
    }
    else {
      uVar13 = 0xa8c;
      uVar15 = 5000;
      *(undefined4 *)((long)param_1 + 0x9b4) = 0xa8c;
      uVar16 = 0x1068;
      *(long *)((long)param_1 + 0x9ac) = 0x106800001388;
    }
    __mca_log_info("[mca_quick_charge]%s:%d ibus_threshold %d %d %d\n",
                   "mca_quick_charge_parse_pmic_single_cp_charging_info",0x1069,uVar15,uVar16,uVar13
                  );
    iVar6 = mca_parse_dts_u32_array(lVar19,"pmih_fcc_value",&local_108,4);
    if (iVar6 == 0) {
      param_1[0x137] = local_108;
      param_1[0x138] = local_100;
      uVar13 = (undefined4)param_1[0x137];
      uVar15 = *(undefined4 *)((long)param_1 + 0x9bc);
      uVar16 = (undefined4)param_1[0x138];
      uVar18 = *(undefined4 *)((long)param_1 + 0x9c4);
    }
    else {
      uVar13 = 4000;
      uVar15 = 3000;
      param_1[0x137] = 0xbb800000fa0;
      uVar16 = 2000;
      uVar18 = 1000;
      param_1[0x138] = 0x3e8000007d0;
    }
    __mca_log_info("[mca_quick_charge]%s:%d pmih_fcc_value %d %d %d %d\n",
                   "mca_quick_charge_parse_pmic_single_cp_charging_info",0x1075,uVar13,uVar15,uVar16
                   ,uVar18);
    mca_parse_dts_u32(lVar19,"vbat_threshold",param_1 + 0x139,0x1180);
    __mca_log_info("[mca_quick_charge]%s:%d vbat_threshold :%d\n",
                   "mca_quick_charge_parse_pmic_single_cp_charging_info",0x1078,(int)param_1[0x139])
    ;
  }
  local_a0 = 0;
  local_98 = 0;
  uVar20 = *(undefined8 *)(*param_1 + 0x300);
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
  mca_parse_dts_u32(uVar20,"support_cp_vfc",param_1 + 0xa6,0);
  if ((int)param_1[0xa6] == 0) {
    pcVar11 = "[mca_quick_charge]%s:%d not support cp vfc\n";
    uVar20 = 0x103d;
LAB_00106eb4:
    __mca_log_err(pcVar11,"mca_quick_charge_parse_vfc_info",uVar20);
  }
  else {
    uVar7 = mca_parse_dts_string_array(uVar20,"vfc_iout_fsw_map",&local_108,0xf,2);
    if ((int)uVar7 < 0) {
      pcVar11 = "[mca_quick_charge]%s:%d parse vfc_iout_fsw_map failed\n";
      uVar20 = 0x1044;
      goto LAB_00106eb4;
    }
    uVar4 = uVar7 >> 1;
    *(uint *)((long)param_1 + 0x534) = uVar4;
    if (1 < uVar7) {
      if (uVar4 < 2) {
        uVar4 = 1;
      }
      lVar9 = 0;
      do {
        if (lVar9 == 0x78) goto LAB_001070a4;
        puVar3 = (undefined4 *)((long)param_1 + lVar9 + 0x53c);
        lVar1 = lVar9 + 8;
        uVar13 = *(undefined4 *)((long)&local_108 + lVar9 + 4);
        puVar3[-1] = *(undefined4 *)((long)&local_108 + lVar9);
        *puVar3 = uVar13;
        lVar9 = lVar1;
      } while ((ulong)uVar4 << 3 != lVar1);
    }
  }
  iVar6 = mca_parse_dts_u32_array(lVar19,"ocp_threshold",(undefined8 *)((long)param_1 + 0x84c),2);
  if (iVar6 != 0) {
    *(undefined8 *)((long)param_1 + 0x84c) = 0x360420008d9a00;
    __mca_log_err("[mca_quick_charge]%s:%d parse ocp_threshold failed, use default value\n",
                  "mca_quick_charge_parse_dt",0x1101);
  }
  __mca_log_info("[mca_quick_charge]%s:%d ocp_threshold : %d %d\n","mca_quick_charge_parse_dt",
                 0x1103,*(undefined4 *)((long)param_1 + 0x84c),(int)param_1[0x10a]);
  if ((char)param_1[0x13c] == '\0') goto LAB_00107028;
  uVar20 = *(undefined8 *)(*param_1 + 0x300);
  lVar19 = mca_get_hwid_info();
  if (lVar19 == 0) {
LAB_00106fc0:
    if ((*(int *)((long)param_1 + 0x9e4) != 0) || ((int)param_1[0x13d] != 0)) goto LAB_00107028;
  }
  else if (*(int *)(lVar19 + 4) != 0) {
    mca_parse_dts_u32(uVar20,"gl_third_pps_vbus_max",(long)param_1 + 0x9e4,0);
    mca_parse_dts_u32(uVar20,"gl_third_pps_ibus_max",param_1 + 0x13d,0);
    mca_parse_dts_u32(uVar20,"gl_third_pps_ibat_limit",(long)param_1 + 0x9ec,6000);
    __mca_log_info("[mca_quick_charge]%s:%d Country_version is %d, gl_third_pps_vbus_max is %d, gl_third_pps_ibus_max is %d, third_pps_ibat_limit is %d\n"
                   ,"mca_quick_charge_parse_third_pps_power_info",0x1085,*(undefined4 *)(lVar19 + 4)
                   ,*(undefined4 *)((long)param_1 + 0x9e4),(int)param_1[0x13d],
                   *(undefined4 *)((long)param_1 + 0x9ec));
    if (*(int *)(lVar19 + 4) != 0) goto LAB_00106fc0;
  }
  mca_parse_dts_u32(uVar20,"third_pps_vbus_max",(long)param_1 + 0x9e4,0);
  mca_parse_dts_u32(uVar20,"third_pps_ibus_max",param_1 + 0x13d,0);
  __mca_log_info("[mca_quick_charge]%s:%d Country_version is %d, third_pps_vbus_max is %d, third_pps_ibus_max is %d, third_pps_ibat_limit is %d\n"
                 ,"mca_quick_charge_parse_third_pps_power_info",0x108c,*(undefined4 *)(lVar19 + 4),
                 *(undefined4 *)((long)param_1 + 0x9e4),(int)param_1[0x13d],
                 *(undefined4 *)((long)param_1 + 0x9ec));
LAB_00107028:
  lVar19 = sp_el0;
  if (*(long *)(lVar19 + 0x620) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return uVar8;
}



undefined8 mca_quick_charge_create_voter(long param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = mca_create_votable("div1_single",0,mca_quick_charge_div1_single_voter_cb,0,param_1);
  *(ulong *)(param_1 + 0x1d8) = uVar2;
  if (uVar2 < 0xfffffffffffff001) {
    uVar2 = mca_create_votable("div1_multi",0,mca_quick_charge_div1_multi_voter_cb,0,param_1);
    *(ulong *)(param_1 + 0x1e0) = uVar2;
    if (uVar2 < 0xfffffffffffff001) {
      uVar2 = mca_create_votable("div2_single",0,mca_quick_charge_div2_single_voter_cb,0,param_1);
      *(ulong *)(param_1 + 0x1e8) = uVar2;
      if (uVar2 < 0xfffffffffffff001) {
        uVar2 = mca_create_votable("div2_multi",0,mca_quick_charge_div2_multi_voter_cb,0,param_1);
        *(ulong *)(param_1 + 0x1f0) = uVar2;
        if (uVar2 < 0xfffffffffffff001) {
          uVar2 = mca_create_votable("div4_single",0,mca_quick_charge_div4_single_voter_cb,0,param_1
                                    );
          *(ulong *)(param_1 + 0x1f8) = uVar2;
          if (uVar2 < 0xfffffffffffff001) {
            uVar2 = mca_create_votable("div4_multi",0,mca_quick_charge_div4_multi_voter_cb,0,param_1
                                      );
            *(ulong *)(param_1 + 0x200) = uVar2;
            if (uVar2 < 0xfffffffffffff001) {
              uVar2 = mca_create_votable("thermal_flip",0,mca_quick_charge_thermal_flip_voter_cb,0,
                                         param_1);
              *(ulong *)(param_1 + 0x230) = uVar2;
              if (uVar2 < 0xfffffffffffff001) {
                uVar2 = mca_create_votable("quick_chg_disable",2,
                                           mca_quick_charge_chg_disable_voter_cb,0,param_1);
                *(ulong *)(param_1 + 0x208) = uVar2;
                if (uVar2 < 0xfffffffffffff001) {
                  uVar2 = mca_create_votable("quick_chg_en",3,mca_quick_charge_chg_en_voter_cb,1,
                                             param_1);
                  *(ulong *)(param_1 + 0x210) = uVar2;
                  if (uVar2 < 0xfffffffffffff001) {
                    uVar2 = mca_create_votable("single_chg_cur",0,
                                               mca_quick_charge_single_chg_cur_voter_cb,0,param_1);
                    *(ulong *)(param_1 + 0x218) = uVar2;
                    if (uVar2 < 0xfffffffffffff001) {
                      uVar2 = mca_create_votable("multi_chg_cur",0,
                                                 mca_quick_charge_multi_chg_cur_voter_cb,0,param_1);
                      *(ulong *)(param_1 + 0x220) = uVar2;
                      if (uVar2 < 0xfffffffffffff001) {
                        lVar3 = mca_find_votable("smartchg_delta_ichg");
                        if (lVar3 != 0) {
                          uVar1 = mca_get_effective_result();
                          *(undefined4 *)(param_1 + 0x244) = uVar1;
                        }
                        __mca_log_info("[mca_quick_charge]%s:%d create voter success\n",
                                       "mca_quick_charge_create_voter",0x1329);
                        return 0;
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
  }
  __mca_log_err("[mca_quick_charge]%s:%d init voter failed\n","mca_quick_charge_create_voter",0x132e
               );
  return 0xffffffff;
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
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  undefined8 uVar16;
  int *piVar17;
  long lVar18;
  int iVar19;
  char local_78 [4];
  char local_74 [4];
  uint local_70;
  int local_6c;
  long local_68;
  
  lVar2 = sp_el0;
  lVar18 = param_1 + -0x28;
  local_68 = *(long *)(lVar2 + 0x620);
  iVar9 = strategy_class_fg_is_chip_ok();
  if (iVar9 == 0) {
    pcVar14 = "[mca_quick_charge]%s:%d fg i2c error, exit quick charging\n";
    pcVar15 = "mca_quick_charge_monitor_work";
    uVar16 = 0xc9f;
LAB_001079fc:
    __mca_log_info(pcVar14,pcVar15,uVar16);
  }
  else {
    if ((*(int *)(param_1 + 0x508) != 0) && (lVar18 != 0)) {
      if (0x13 < *(uint *)(param_1 + 0x814)) goto LAB_00107d84;
      lVar2 = param_1 + (ulong)*(uint *)(param_1 + 0x814) * 4;
      iVar9 = *(int *)(param_1 + 0x688);
      *(int *)(param_1 + 0x818) = *(int *)(param_1 + 0x818) - *(int *)(lVar2 + 0x7c0);
      *(int *)(lVar2 + 0x7c0) = iVar9;
      uVar13 = *(int *)(param_1 + 0x818) + iVar9;
      *(uint *)(param_1 + 0x818) = uVar13;
      uVar12 = 0x14;
      if (*(int *)(param_1 + 0x810) + 1 < 0x14) {
        uVar12 = *(int *)(param_1 + 0x810) + 1;
      }
      uVar6 = 0;
      if (uVar12 != 0) {
        uVar6 = uVar13 / uVar12;
      }
      *(uint *)(param_1 + 0x810) = uVar12;
      *(int *)(param_1 + 0x814) = (*(int *)(param_1 + 0x814) + 1) % 0x14;
      *(uint *)(param_1 + 0x81c) = uVar6;
      __mca_log_info("[mca_quick_charge]%s:%d push ibus: %d, index: %d, count: %d, sum: %d, avg: %d"
                     ,"mca_quick_charge_ibus_queue_push",0xc93);
    }
    if ((((*(int *)(param_1 + 0x8b4) == 0) && (*(char *)(param_1 + 0x9b8) == '\0')) ||
        (*(int *)(param_1 + 0x6d0) != 0)) || (*(int *)(param_1 + 0x8cc) == 0)) {
LAB_00107460:
      if (*(int *)(param_1 + 0x228) == 0) {
        piVar17 = *(int **)(param_1 + 0x6a0);
        iVar9 = *piVar17;
      }
      else if (*(int *)(param_1 + 0x228) == 1) {
        piVar17 = *(int **)(param_1 + 0x6a0);
        iVar9 = piVar17[1];
      }
      else {
        piVar17 = *(int **)(param_1 + 0x6a0);
        iVar9 = 0;
      }
      __mca_log_info("[mca_quick_charge]%s:%d info->thermal_cur: %d %d\n",
                     "mca_quick_charge_judge_thermal_vote",0x4ca,*piVar17,piVar17[1]);
      if ((0 < iVar9) && (iVar9 < *(int *)(param_1 + 0x8c8))) {
        pcVar14 = "[mca_quick_charge]%s:%d skip cp for thermal";
        pcVar15 = "mca_quick_charge_judge_thermal_vote";
        uVar16 = 0x4cc;
        goto LAB_001079fc;
      }
      if (*(char *)(param_1 + 0x2e4) == '\0') {
        local_6c = (uint)local_6c._1_3_ << 8;
        local_70 = local_70 & 0xffffff00;
        local_74[0] = '\0';
        local_78[0] = '\0';
        if (*(int *)(param_1 + 0x5e4) == 2) {
          platform_class_cp_get_charging_enabled(0,&local_6c);
          platform_class_cp_get_charging_enabled(1,&local_70);
          if (((char)local_6c == '\0') || (iVar9 = 0, (char)local_70 == '\0')) {
            __mca_log_err("[mca_quick_charge]%s:%d cp work abnormal, master %d slave %d\n",
                          "mca_quick_charge_is_charge_abnormal",0xbc5);
            *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 1;
            lVar2 = 0x5cc;
            if ((char)local_6c != '\0') {
              lVar2 = 0x5d0;
            }
            *(int *)(param_1 + lVar2) = *(int *)(param_1 + lVar2) + 1;
            platform_class_cp_dump_register(0);
            platform_class_cp_dump_register(1);
            goto LAB_00107848;
          }
        }
        else {
          platform_class_cp_get_charging_enabled(*(int *)(param_1 + 0x5e4),&local_6c);
          if ((char)local_6c == '\0') {
            __mca_log_err("[mca_quick_charge]%s:%d cp work abnormal, role %d enbale %d\n",
                          "mca_quick_charge_is_charge_abnormal",0xbd6,
                          *(undefined4 *)(param_1 + 0x5e4),0);
            platform_class_cp_dump_register(0);
            *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 1;
            if (3 < *(uint *)(param_1 + 0x5e4)) {
LAB_00107d84:
                    // WARNING: Does not return
              pcVar8 = (code *)SoftwareBreakpoint(0x5512,0x107d88);
              (*pcVar8)();
            }
            lVar2 = lVar18 + (ulong)*(uint *)(param_1 + 0x5e4) * 4;
            *(int *)(lVar2 + 0x5f4) = *(int *)(lVar2 + 0x5f4) + 1;
          }
          else {
            iVar9 = *(int *)(param_1 + 0x224);
            platform_fg_ops_get_error_state(0,local_74);
            if (iVar9 < 1) {
              if (local_74[0] == '\0') goto LAB_00107904;
              __mca_log_err("[mca_quick_charge]%s:%d fg work abnormal, fg_err %d\n",
                            "mca_quick_charge_is_charge_abnormal",0xbe8,1);
            }
            else {
              platform_fg_ops_get_error_state(1,local_78);
              if (local_74[0] == '\0' && local_78[0] == '\0') {
LAB_00107904:
                iVar9 = 0;
                goto LAB_0010784c;
              }
              __mca_log_err("[mca_quick_charge]%s:%d fg work abnormal, fg_err %d fg_err_slave %d\n",
                            "mca_quick_charge_is_charge_abnormal",0xbe3);
            }
          }
LAB_00107848:
          iVar9 = -1;
        }
LAB_0010784c:
        iVar10 = *(int *)(param_1 + 0x6c0);
        iVar19 = *(int *)(param_1 + 0x308);
        iVar3 = *(int *)(param_1 + 0x218);
        if (iVar10 < 0) {
          iVar10 = iVar10 + 1;
        }
        iVar4 = **(int **)(param_1 + 0x798);
        iVar5 = *(int *)(*(long *)(*(int **)(param_1 + 0x798) + 4) + (long)(iVar10 >> 1) * 0xc);
        local_6c = 0;
        local_70 = 0;
        iVar11 = strategy_class_fg_get_fastcharge();
        if (*(int *)(param_1 + 0x328) != 0) {
          strategy_class_fg_ops_get_temperature(&local_6c);
          iVar7 = local_6c / 10;
          if (*(int *)(param_1 + 0x8f0) == 0) {
            if (local_6c - 300U < 100) {
              iVar19 = *(int *)(param_1 + 0x30c);
              local_6c = iVar7;
            }
            else {
              bVar1 = 399 < local_6c;
              local_6c = iVar7;
              if (bVar1) goto LAB_00107914;
            }
          }
          else {
            local_6c = iVar7;
            strategy_class_fg_get_temp_offset_flag(&local_70);
            if (((0x22 < local_6c) || ((0x20 < local_6c && (local_70 != 0)))) && (iVar11 != 0)) {
LAB_00107914:
              iVar19 = *(int *)(param_1 + 0x310);
            }
          }
          if (iVar10 >> 1 == iVar4 + -1) {
            iVar10 = *(int *)(param_1 + 0x680);
            iVar4 = *(int *)(param_1 + 0x65c);
            iVar5 = iVar5 - (iVar3 + *(int *)(param_1 + 800) + *(int *)(param_1 + 0x8d0));
            __mca_log_info("[mca_quick_charge]%s:%d check if goto hw taper vbat: %d, vbat_th: %d, ibat: %d, ibat_th: %d, count: %d, quick_chg_fv_hys: %d\n"
                           ,"mca_check_if_goto_hw_taper",0x11a,iVar4,iVar5,iVar10,iVar19,
                           *(undefined4 *)(param_1 + 0x324),*(int *)(param_1 + 0x8d0));
            if ((iVar4 < iVar5) || (iVar19 <= iVar10)) goto LAB_001079c8;
            iVar10 = *(int *)(param_1 + 0x324);
            *(int *)(param_1 + 0x324) = iVar10 + 1;
            if (3 < iVar10) {
              bVar1 = true;
              *(undefined1 *)(param_1 + 0x340) = 1;
              __mca_log_info("[mca_quick_charge]%s:%d pps taper done\n","mca_check_if_goto_hw_taper"
                             ,0x11f);
              goto joined_r0x001079b4;
            }
          }
        }
LAB_001079bc:
        bVar1 = false;
      }
      else {
        local_6c = (uint)local_6c._1_3_ << 8;
        platform_class_cp_get_charging_enabled(0,&local_6c);
        iVar9 = 0;
        if ((char)local_6c == '\0') {
          __mca_log_err("[mca_quick_charge]%s:%d cp work abnormal, enbale %d\n",
                        "mca_qc_quick_charge_is_charge_abnormal",0xbf6,0);
          iVar9 = -1;
          *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 1;
          *(int *)(param_1 + 0x5cc) = *(int *)(param_1 + 0x5cc) + 1;
        }
        iVar10 = *(int *)(param_1 + 0x654);
        lVar2 = 0x31c;
        if (*(int *)(param_1 + 0x5b0) != 8) {
          lVar2 = 0x318;
        }
        iVar19 = *(int *)(param_1 + lVar2);
        *(int *)(param_1 + 0x314) = iVar10;
        iVar19 = iVar10 + ~(iVar19 + *(int *)(param_1 + 0x218));
        __mca_log_info("[mca_quick_charge]%s:%d qc_normal_charge_fv_max_mv: %d, vbat_th:%d\n",
                       "mca_qc_check_if_goto_taper",0xe6,iVar10,iVar19);
        if (((iVar19 < *(int *)(param_1 + 0x65c)) &&
            (*(int *)(param_1 + 0x680) < *(int *)(param_1 + 0x300))) ||
           (iVar10 = strategy_class_fg_ops_get_soc(), *(int *)(param_1 + 0x304) < iVar10)) {
          iVar10 = *(int *)(param_1 + 0x324);
          *(int *)(param_1 + 0x324) = iVar10 + 1;
          if (3 < iVar10) {
            pcVar14 = "[mca_quick_charge]%s:%d qc taper done\n";
            pcVar15 = "mca_qc_check_if_goto_taper";
            uVar16 = 0xed;
            *(undefined1 *)(param_1 + 0x340) = 1;
            goto LAB_001079fc;
          }
          goto LAB_001079bc;
        }
LAB_001079c8:
        bVar1 = false;
        *(undefined4 *)(param_1 + 0x324) = 0;
      }
joined_r0x001079b4:
      if ((iVar9 != 0) || (bVar1)) goto LAB_00107a00;
      iVar9 = mca_quick_charge_can_tbat_do_charge(lVar18,*(undefined1 *)(param_1 + 0x82e));
      if (iVar9 != 0) {
        pcVar14 = "[mca_quick_charge]%s:%d monitor temp out of range\n";
        pcVar15 = "mca_quick_charge_monitor_work";
        uVar16 = 0xcbf;
        goto LAB_001079fc;
      }
      if (*(int *)(param_1 + 0x8ec) != 0) {
        if (*(char *)(param_1 + 0x82f) == '\0') {
          uVar12 = mca_quick_get_parallel_volt_para(lVar18,0,0);
          uVar13 = mca_quick_get_parallel_volt_para(lVar18,1,0);
          uVar13 = uVar13 | uVar12;
        }
        else {
          uVar12 = mca_quick_get_parallel_volt_para(lVar18,0,1);
          uVar13 = mca_quick_get_parallel_volt_para(lVar18,1,1);
          uVar13 = uVar13 | uVar12;
          if (*(int *)(param_1 + 0x5b0) == 0xc) {
            *(undefined1 *)(param_1 + 0x82f) = 0;
            __mca_log_info("[mca_quick_charge]%s:%d PD VERIFY SUCCESS\n",
                           "mca_quick_charge_select_parallel_volt_para",0x814);
          }
        }
        if (uVar13 != 0) {
          __mca_log_err("[mca_quick_charge]%s:%d get_parallel_volt_para fail\n",
                        "mca_quick_charge_monitor_work",0xcc6);
          goto LAB_00107a00;
        }
      }
      mca_quick_charge_select_stage(lVar18);
      if (*(int *)(param_1 + 0x6d0) != mca_quick_charge_monitor_work_last_ffc_flag) {
        strategy_class_fg_set_fastcharge(*(int *)(param_1 + 0x6d0) != 0);
      }
      if (*(int *)(param_1 + 0x328) == 0) {
        piVar17 = (int *)(*(long *)(*(int **)(param_1 + 0x798) + 4) +
                         (long)(**(int **)(param_1 + 0x798) + -1) * 0xc);
        iVar9 = piVar17[2];
        iVar10 = *piVar17 - (*(int *)(param_1 + 0x218) + *(int *)(param_1 + 0x244));
        piVar17 = (int *)mca_get_hwid_info();
        local_6c = 0;
        mca_strategy_func_get_status(6,0x16,&local_6c);
        if (*(int *)(param_1 + 0x65c) < iVar10) {
LAB_00107bb4:
          if ((local_6c == 0) || (iVar9 < *(int *)(param_1 + 0x66c))) {
            mca_quick_charge_check_charge_done_count = 0;
          }
          else {
            mca_quick_charge_check_charge_done_count = mca_quick_charge_check_charge_done_count + 2;
            __mca_log_err("[mca_quick_charge]%s:%d triggle ibat < iterm after force_full\n",
                          "mca_quick_charge_check_charge_done",0x846);
          }
        }
        else {
          iVar19 = *(int *)(param_1 + 0x248) + -10;
          if (iVar9 <= *(int *)(param_1 + 0x24c)) {
            iVar19 = *(int *)(param_1 + 0x248);
          }
          if ((iVar19 * iVar9) / 100 < *(int *)(param_1 + 0x66c)) goto LAB_00107bb4;
          mca_quick_charge_check_charge_done_count = mca_quick_charge_check_charge_done_count + 1;
        }
        __mca_log_info("[mca_quick_charge]%s:%d termination iterm: %d, vterm: %d\n",
                       "mca_quick_charge_check_charge_done",0x84a,iVar9,iVar10,local_6c);
        if (5 < mca_quick_charge_check_charge_done_count) {
          *(undefined4 *)(param_1 + 0x5b4) = 2;
          if ((*(int *)(param_1 + 0x6d0) != 0) ||
             ((piVar17 != (int *)0x0 && ((*piVar17 == 10 || (*piVar17 == 7)))))) {
            strategy_class_fg_ops_set_charging_done(1);
          }
          __mca_log_err("[mca_quick_charge]%s:%d quick charge done exit\n",
                        "mca_quick_charge_check_charge_done",0x850);
          mca_quick_charge_check_charge_done_count = 0;
        }
      }
      if (*(int *)(param_1 + 0x5b4) == 2) {
        pcVar14 = "[mca_quick_charge]%s:%d monitor qc charge done\n";
        pcVar15 = "mca_quick_charge_monitor_work";
        uVar16 = 0xcd1;
      }
      else {
        if (*(int *)(param_1 + 0x974) == 0) {
          mca_quick_charge_change_path(lVar18);
        }
        if ((((*(char *)(param_1 + 0x93c) != '\0') && (*(int *)(param_1 + 0x5b0) == 0xc)) &&
            (0x40 < *(int *)(param_1 + 0x600))) &&
           ((*(uint *)(param_1 + 0x58c) & (*(uint *)(param_1 + 0x5ec) ^ 0xffffffff)) == 0)) {
          mca_check_cp_work_mode(lVar18);
        }
        if (*(char *)(param_1 + 0x2e4) == '\0') {
          iVar9 = mca_quick_charge_regulation(lVar18);
        }
        else {
          iVar9 = mca_qc_quick_charge_regulation(lVar18);
        }
        if (iVar9 != 0) {
          *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 1;
          __mca_log_info("[mca_quick_charge]%s:%d regulation total_err: %d, ret: %d\n",
                         "mca_quick_charge_monitor_work",0xce3);
          goto LAB_00107a00;
        }
        if (*(char *)(param_1 + 0x82c) == '\0') {
          mca_quick_charge_monitor_work_last_ffc_flag = *(int *)(param_1 + 0x6d0);
          queue_delayed_work_on(0x20,_system_wq,param_1,0xaf,0);
          goto LAB_00107a08;
        }
        pcVar14 = "[mca_quick_charge]%s:%d monitor stop charging\n";
        pcVar15 = "mca_quick_charge_monitor_work";
        uVar16 = 0xce7;
      }
      goto LAB_001079fc;
    }
    iVar9 = strategy_class_fg_ops_get_current(param_1 + 0x66c);
    if ((iVar9 == 0) &&
       ((*(int *)(param_1 + 0x224) < 1 ||
        ((iVar9 = platform_fg_ops_get_curr(0,param_1 + 0x674), iVar9 == 0 &&
         (iVar9 = platform_fg_ops_get_curr(1,param_1 + 0x678), iVar9 == 0)))))) {
      iVar9 = -*(int *)(param_1 + 0x66c) / 1000;
      *(int *)(param_1 + 0x66c) = iVar9;
      *(int *)(param_1 + 0x674) = -*(int *)(param_1 + 0x674) / 1000;
      *(int *)(param_1 + 0x678) = -*(int *)(param_1 + 0x678) / 1000;
      *(int *)(param_1 + 0x680) = iVar9;
    }
    iVar9 = strategy_class_fg_ops_get_soc();
    *(int *)(param_1 + 0x67c) = iVar9;
    if ((*(int *)(param_1 + 0x8c8) <= *(int *)(param_1 + 0x680)) || (iVar9 < 0x5e))
    goto LAB_00107460;
    __mca_log_err("[mca_quick_charge]%s:%d Normal FFC switch to PMIC Now!\n",
                  "mca_quick_charge_monitor_work",0xcab);
  }
LAB_00107a00:
  mca_quick_charge_stop_charging(lVar18);
LAB_00107a08:
  lVar2 = sp_el0;
  if (*(long *)(lVar2 + 0x620) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void mca_quick_charge_pps_ptf_work(long param_1)

{
  if (((*(int *)(param_1 + 0x528) == 0xb) && (*(int *)(param_1 + 0x82c) != 0)) ||
     (*(int *)(param_1 + 0x834) != 0)) {
    protocol_class_get_adapter_pps_ptf(*(undefined4 *)(param_1 + 0x550),param_1 + 0x830);
    if (*(int *)(param_1 + 0x830) == 0) {
      *(undefined4 *)(param_1 + 0x830) = *(undefined4 *)(param_1 + 0x834);
      mca_quick_charge_pps_ptf_work_check_mum = mca_quick_charge_pps_ptf_work_check_mum + 1;
      __mca_log_info("[mca_quick_charge]%s:%d pps_ptf: %d, check_num: %d\n",
                     "mca_quick_charge_pps_ptf_work",0xc70);
      if (4 < mca_quick_charge_pps_ptf_work_check_mum) {
        mca_quick_charge_pps_ptf_work_check_mum = 0;
        __mca_log_info("[mca_quick_charge]%s:%d this pps charger not support to get ptf, stop get action\n"
                       ,"mca_quick_charge_pps_ptf_work",0xc76);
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
  if (*(int *)(param_1 + 0x3f8) == 0) goto LAB_0010804c;
  iVar6 = *(int *)(param_1 + 0x70c);
  iVar4 = iVar6;
  if (iVar6 < 0) {
    iVar4 = iVar6 + 1;
  }
  iVar7 = *(int *)(param_1 + 0x3fc);
  iVar4 = iVar4 >> 1;
  if (*(int *)(param_1 + 0x4d4) != 2) {
    iVar4 = iVar6;
  }
  iVar4 = iVar4 * *(int *)(param_1 + 0x514);
  if (iVar7 < 1) {
    iVar6 = 0x1e0;
  }
  else {
    if (*(int *)(param_1 + 0x400) < iVar4) {
      lVar5 = 0;
    }
    else {
      if (iVar7 == 1) {
        iVar6 = 0x1e0;
        goto LAB_00107f10;
      }
      if (*(int *)(param_1 + 0x408) < iVar4) {
        lVar5 = 1;
      }
      else {
        if (iVar7 == 2) {
          iVar6 = 0x1e0;
          goto LAB_00107f10;
        }
        if (iVar4 - *(int *)(param_1 + 0x410) == 0 || iVar4 < *(int *)(param_1 + 0x410)) {
          if (iVar7 == 3) {
            iVar6 = 0x1e0;
            goto LAB_00107f10;
          }
          if (*(int *)(param_1 + 0x418) < iVar4) {
            lVar5 = 3;
          }
          else {
            if (iVar7 == 4) {
              iVar6 = 0x1e0;
              goto LAB_00107f10;
            }
            if (iVar4 - *(int *)(param_1 + 0x420) == 0 || iVar4 < *(int *)(param_1 + 0x420)) {
              if (iVar7 == 5) {
                iVar6 = 0x1e0;
                goto LAB_00107f10;
              }
              if (iVar4 - *(int *)(param_1 + 0x428) == 0 || iVar4 < *(int *)(param_1 + 0x428)) {
                if (iVar7 == 6) {
                  iVar6 = 0x1e0;
                  goto LAB_00107f10;
                }
                if (iVar4 - *(int *)(param_1 + 0x430) == 0 || iVar4 < *(int *)(param_1 + 0x430)) {
                  if (iVar7 == 7) {
                    iVar6 = 0x1e0;
                    goto LAB_00107f10;
                  }
                  if (*(int *)(param_1 + 0x438) < iVar4) {
                    lVar5 = 7;
                  }
                  else {
                    if (iVar7 == 8) {
                      iVar6 = 0x1e0;
                      goto LAB_00107f10;
                    }
                    if (iVar4 - *(int *)(param_1 + 0x440) == 0 || iVar4 < *(int *)(param_1 + 0x440))
                    {
                      if (iVar7 == 9) {
                        iVar6 = 0x1e0;
                        goto LAB_00107f10;
                      }
                      if (iVar4 - *(int *)(param_1 + 0x448) == 0 ||
                          iVar4 < *(int *)(param_1 + 0x448)) {
                        if (iVar7 == 10) {
                          iVar6 = 0x1e0;
                          goto LAB_00107f10;
                        }
                        if (iVar4 - *(int *)(param_1 + 0x450) == 0 ||
                            iVar4 < *(int *)(param_1 + 0x450)) {
                          if (iVar7 == 0xb) {
                            iVar6 = 0x1e0;
                            goto LAB_00107f10;
                          }
                          if (iVar4 - *(int *)(param_1 + 0x458) == 0 ||
                              iVar4 < *(int *)(param_1 + 0x458)) {
                            if (iVar7 == 0xc) {
                              iVar6 = 0x1e0;
                              goto LAB_00107f10;
                            }
                            if (iVar4 - *(int *)(param_1 + 0x460) == 0 ||
                                iVar4 < *(int *)(param_1 + 0x460)) {
                              if (iVar7 == 0xd) {
                                iVar6 = 0x1e0;
                                goto LAB_00107f10;
                              }
                              if (iVar4 - *(int *)(param_1 + 0x468) == 0 ||
                                  iVar4 < *(int *)(param_1 + 0x468)) {
                                if (iVar7 == 0xe) {
                                  iVar6 = 0x1e0;
                                  goto LAB_00107f10;
                                }
                                if (iVar4 - *(int *)(param_1 + 0x470) == 0 ||
                                    iVar4 < *(int *)(param_1 + 0x470)) {
                                  if (iVar7 == 0xf) {
                                    *(int *)(param_1 + 0x5d8) = iVar4;
                                  }
                    // WARNING: Does not return
                                  pcVar3 = (code *)SoftwareBreakpoint(0x5512,0x1082ac);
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
    iVar6 = *(int *)(param_1 + lVar5 * 8 + 0x404);
  }
LAB_00107f10:
  *(int *)(param_1 + 0x5d8) = iVar4;
  __mca_log_info("[mca_quick_charge]%s:%d ibus_avg: %d, ratio: %d, cp_iout: %d, map_iout_fsw: [%d:%d], fsw_target: %d\n"
                 ,"strategy_quickchg_map_ibus_to_fsw",0x13c1);
  local_4c = 0;
  local_50 = 0;
  platform_class_cp_get_fsw_step(0,&local_50);
  iVar4 = 0;
  if (*(int *)(param_1 + 0x4d4) != 2) {
    iVar4 = *(int *)(param_1 + 0x4d4);
  }
  platform_class_cp_get_fsw(iVar4,&local_4c);
  __mca_log_info("[mca_quick_charge]%s:%d fsw_target: %d, cur_fsw: %d, fsw_step: %d\n",
                 "strategy_quickchg_update_cp_fsw",0x13d4,iVar6,local_4c,local_50);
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
        iVar4 = *(int *)(param_1 + 0x4d4);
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
    if (*(int *)(param_1 + 0x4d4) != 2) {
      iVar4 = *(int *)(param_1 + 0x4d4);
    }
    platform_class_cp_get_fsw(iVar4,&local_4c);
    __mca_log_info("[mca_quick_charge]%s:%d after: cur_fsw: %d, direction: %d\n",
                   "strategy_quickchg_update_cp_fsw",0x13e6,local_4c,uVar1);
  }
  queue_delayed_work_on(0x20,_system_wq,param_1,0x4e2);
LAB_0010804c:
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
  char local_3c [4];
  long local_38;
  
  lVar2 = sp_el0;
  local_38 = *(long *)(lVar2 + 0x620);
  if (param_3 == 0) {
    uVar4 = 0xffffffff;
    goto switchD_00108328_caseD_2;
  }
  __mca_log_info("[mca_quick_charge]%s:%d event: %d, value: %d\n","mca_quick_charge_process_event",
                 0xd42,param_1,param_2);
  uVar4 = 0;
  switch(param_1) {
  case 0:
    *(undefined4 *)(param_3 + 0x5b0) = 0;
    *(undefined1 *)(param_3 + 0x30c) = 0;
    *(undefined2 *)(param_3 + 0x368) = 0;
    *(undefined4 *)(param_3 + 0x34c) = 0;
    *(undefined4 *)(param_3 + 0x848) = 0;
    *(undefined1 *)(param_3 + 0x971) = 0;
    *(undefined1 *)(param_3 + 0x904) = 0;
    mca_vote(*(undefined8 *)(param_3 + 0x210),"vbat_ovp",0,1);
    mca_vote(*(undefined8 *)(param_3 + 0x210),&DAT_0010139f,0,0);
    mca_eu_pps_anti_disconnection_strategy(param_3);
    __mca_log_err("[mca_quick_charge]%s:%d exit quick charge\n","mca_quick_charge_exit_charging",
                  0xd0e);
    cancel_delayed_work_sync(param_3 + 0xb0);
    cancel_delayed_work_sync(param_3 + 0x28);
    mca_quick_charge_stop_charging(param_3);
    if (*(int *)(param_3 + 0x358) != 0) {
      mca_vote_override(*(undefined8 *)(param_3 + 0x20),"pmic_temp_term",0,0);
      mca_vote_override(*(undefined8 *)(param_3 + 0x10),"pmic_temp_term",0,0);
    }
    memset((void *)(param_3 + 0x5d8),0,0x288);
    strategy_class_fg_set_fastcharge(0);
    break;
  case 1:
    *(undefined4 *)(param_3 + 0x5b0) = 1;
    if (*(int *)(param_3 + 0x914) != 0) {
      update_batt_para(param_3);
    }
    break;
  default:
    goto switchD_00108328_caseD_2;
  case 5:
    __mca_log_info("[mca_quick_charge]%s:%d change type change event %d cur %d\n",
                   "mca_quick_charge_process_event",0xd54,param_2,*(undefined4 *)(param_3 + 0x5d8));
    if (*(int *)(param_3 + 0x5d8) != param_2) {
      *(int *)(param_3 + 0x5d8) = param_2;
      if (param_2 == 0xc) {
        iVar3 = *(int *)(param_3 + 0x8e4);
        *(undefined2 *)(param_3 + 0x856) = 0x101;
        *(undefined4 *)(param_3 + 0x600) = 1;
joined_r0x001089f4:
        if (iVar3 != 0) {
LAB_001089f8:
          queue_delayed_work_on(0x20,_system_wq,param_3 + 0xb0,0x9c4);
        }
      }
      else {
        if (param_2 - 0xbU < 2) {
          *(undefined4 *)(param_3 + 0x600) = 1;
          if (*(int *)(param_3 + 0x8e4) == 0) {
            iVar3 = *(int *)(param_3 + 0x8dc);
            goto joined_r0x001089f4;
          }
          goto LAB_001089f8;
        }
        if (param_2 - 7U < 2) {
          uVar4 = 0;
          *(undefined1 *)(param_3 + 0x30c) = 1;
          *(undefined4 *)(param_3 + 0x600) = 3;
          goto switchD_00108328_caseD_2;
        }
      }
    }
    break;
  case 6:
    *(undefined4 *)(param_3 + 0x5e0) = 1;
    mutex_lock(param_3 + 0x928);
    __mca_log_info("[mca_quick_charge]%s:%d Acquire mutex_lock\n","mca_quick_charge_process_event",
                   0xd6e);
    cancel_delayed_work_sync(param_3 + 0x28);
    mca_quick_charge_stop_charging(param_3);
    if (*(int *)(param_3 + 0x358) != 0) {
      mca_vote_override(*(undefined8 *)(param_3 + 0x20),"pmic_temp_term",0,0);
      mca_vote_override(*(undefined8 *)(param_3 + 0x10),"pmic_temp_term",0,0);
    }
    mutex_unlock(param_3 + 0x928);
    __mca_log_info("[mca_quick_charge]%s:%d Release mutex_lock\n","mca_quick_charge_process_event",
                   0xd71);
    uVar4 = 0;
    *(undefined4 *)(param_3 + 0x5e0) = 0;
    goto switchD_00108328_caseD_2;
  case 0x10:
    __mca_log_info("[mca_quick_charge]%s:%d wireless revchg event %d\n",
                   "mca_quick_charge_process_event",0xd99,param_2);
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    pcVar7 = "wireless_revchg";
    goto LAB_0010893c;
  case 0x20:
    mca_vote(*(undefined8 *)(param_3 + 0x210),"cp_cboot_short",param_2 != 0,param_2 == 0);
    pcVar6 = 
    "[mca_quick_charge]%s:%d check cp cboot short to determine whether to exit quick charge";
    pcVar7 = "mca_quick_charge_process_event";
    uVar4 = 0xdbc;
    goto LAB_001089cc;
  case 0x26:
    *(int *)(param_3 + 0x8d4) = param_2;
    __mca_log_info("[mca_quick_charge]%s:%d anti-burn change event %d\n",
                   "mca_quick_charge_process_event",0xd7e,param_2);
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    pcVar7 = "antiburn";
    goto LAB_0010893c;
  case 0x27:
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    *(int *)(param_3 + 0x8c0) = param_2;
    pcVar7 = "batt_miss";
    goto LAB_0010893c;
  case 0x28:
    uVar4 = 0;
    *(undefined4 *)(param_3 + 0x8bc) = 1;
    goto switchD_00108328_caseD_2;
  case 0x29:
    mca_vote(*(undefined8 *)(param_3 + 0x210),&DAT_0010139f,param_2 != 0,param_2 == 0);
    pcVar6 = "[mca_quick_charge]%s:%d check lpd status to determine whether to exit quick charge";
    pcVar7 = "mca_quick_charge_process_event";
    uVar4 = 0xd90;
    goto LAB_001089cc;
  case 0x2b:
    mca_vote(*(undefined8 *)(param_3 + 0x210),"cc_short_vbus",param_2 != 0,param_2 == 0);
    pcVar6 = "[mca_quick_charge]%s:%d check cc short vbus to determine whether to exit quick charge"
    ;
    pcVar7 = "mca_quick_charge_process_event";
    uVar4 = 0xda4;
LAB_001089cc:
    __mca_log_info(pcVar6,pcVar7,uVar4);
    break;
  case 0x2c:
    uVar4 = *(undefined8 *)(param_3 + 0x210);
    pcVar7 = "vbat_ovp";
    pcVar6 = "vbat_ovp";
    if (param_2 != 0) goto LAB_00108750;
LAB_00108958:
    uVar8 = 0;
    param_2 = 1;
    goto LAB_00108944;
  case 0x2d:
    if (param_2 == 1) {
      iVar3 = *(int *)(param_3 + 0x850);
LAB_00108a2c:
      iVar3 = iVar3 / 1000;
    }
    else {
      if (param_2 == 2) {
        iVar3 = *(int *)(param_3 + 0x84c);
        goto LAB_00108a2c;
      }
      if (param_2 == 3) {
        iVar3 = *(int *)(param_3 + 0x84c);
        if (*(int *)(param_3 + 0x850) <= *(int *)(param_3 + 0x84c)) {
          iVar3 = *(int *)(param_3 + 0x850);
        }
        goto LAB_00108a2c;
      }
      iVar3 = 0;
    }
    *(int *)(param_3 + 0x848) = iVar3;
    __mca_log_info("[mca_quick_charge]%s:%d sw_ocp_curr: %d","mca_quick_charge_process_event",0xdb5)
    ;
    break;
  case 0x30:
    cancel_delayed_work_sync(param_3 + 0x28);
    mca_quick_charge_stop_charging(param_3);
    if (*(int *)(param_3 + 0x358) != 0) {
      mca_vote_override(*(undefined8 *)(param_3 + 0x20),"pmic_temp_term",0,0);
      mca_vote_override(*(undefined8 *)(param_3 + 0x10),"pmic_temp_term",0,0);
    }
    break;
  case 0x33:
    uVar4 = 0;
    *(int *)(param_3 + 0x8d0) = param_2;
    goto switchD_00108328_caseD_2;
  case 0x34:
    __mca_log_info("[mca_quick_charge]%s:%d csd pulse event %d\n","mca_quick_charge_process_event",
                   0xdd3,param_2);
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    pcVar7 = "csd_pulse";
    goto LAB_0010893c;
  case 0x35:
    *(int *)(param_3 + 0x8e0) = param_2;
    __mca_log_info("[mca_quick_charge]%s:%d pps_ptf= %d\n","mca_quick_charge_process_event",0xdc0,
                   param_2);
    if (*(int *)(param_3 + 0x8e0) != 2) {
      uVar4 = *(undefined8 *)(param_3 + 0x210);
      pcVar7 = "ptf";
      goto LAB_00108958;
    }
    __mca_log_info("[mca_quick_charge]%s:%d exit quick charge when PPS_PTF too high %d\n",
                   "mca_quick_charge_process_event",0xdc2,param_2);
    uVar4 = *(undefined8 *)(param_3 + 0x210);
    pcVar6 = "ptf";
    goto LAB_00108750;
  case 0x36:
    __mca_log_err("[mca_quick_charge]%s:%d set is_eu_model %d\n","mca_quick_charge_process_event",
                  0xdc9,param_2);
    uVar4 = 0;
    *(int *)(param_3 + 0x8dc) = param_2;
    goto switchD_00108328_caseD_2;
  case 0x37:
    uVar4 = *(undefined8 *)(param_3 + 0x210);
    pcVar6 = "plate_shock";
    if (param_2 != 0) goto LAB_00108750;
LAB_00108768:
    uVar8 = 0;
    goto LAB_0010876c;
  case 0x3a:
    uVar4 = *(undefined8 *)(param_3 + 0x210);
    pcVar6 = "handle";
    if (param_2 != 0) goto LAB_00108768;
LAB_00108750:
    uVar8 = 1;
LAB_0010876c:
    param_2 = 0;
    pcVar7 = pcVar6;
    goto LAB_00108944;
  case 0x3b:
    __mca_log_err("[mca_quick_charge]%s:%d master batt close event %d\n",
                  "mca_quick_charge_process_event",0xdea,param_2);
    uVar4 = 0;
    *(int *)(param_3 + 0x858) = (param_2 * 0xd) / 10;
    *(undefined2 *)(param_3 + 0x854) = 0x101;
    goto switchD_00108328_caseD_2;
  case 0x42:
    local_3c[0] = '\0';
    if (*(int *)(param_3 + 0x5dc) != 1) {
      if (*(int *)(param_3 + 0x5b0) == 0) {
        piVar1 = (int *)(param_3 + 0x5b0);
        mca_strategy_func_get_status(0,0,piVar1);
        uVar4 = __mca_log_err("[mca_quick_charge]%s:%d check charger online: %d\n",
                              "mca_quick_charge_pre_charge_check",0x7a4,*piVar1);
        if (*piVar1 == 0) break;
      }
      iVar3 = strategy_class_fg_is_chip_ok(uVar4);
      if (iVar3 == 0) {
        pcVar6 = "[mca_quick_charge]%s:%d fg i2c error, exit pre charge check\n";
        pcVar7 = "mca_quick_charge_pre_charge_check";
        uVar4 = 0x7ab;
      }
      else {
        platform_class_cp_get_present(0,local_3c);
        if (local_3c[0] != '\0') {
          iVar3 = strategy_class_fg_ops_get_soc();
          *(int *)(param_3 + 0x6a4) = iVar3;
          if (iVar3 < 0x5b) {
            if (10 < *(int *)(param_3 + 0x5f0)) {
              uVar4 = 0;
              *(undefined4 *)(param_3 + 0x5dc) = 3;
              goto switchD_00108328_caseD_2;
            }
            if ((*(int *)(param_3 + 0x8bc) == 0) || (*(int *)(param_3 + 0x8c0) != 0)) {
              mca_strategy_func_get_status(6,0x13,(int *)(param_3 + 0x8bc));
              mca_strategy_func_get_status(9,0x14,param_3 + 0x8c0);
              __mca_log_err("[mca_quick_charge]%s:%d check batt auth: %d, batt missing: %d\n",
                            "mca_quick_charge_pre_charge_check",0x7c3,
                            *(undefined4 *)(param_3 + 0x8bc),*(undefined4 *)(param_3 + 0x8c0));
            }
            if ((((*(int *)(param_3 + 0x8c4) == 0) && (*(int *)(param_3 + 0x5b4) != 0)) &&
                (*(int *)(param_3 + 0x860) != 0)) &&
               (((*(char *)(param_3 + 0x368) == '\0' && (*(int *)(param_3 + 0x8bc) != 0)) &&
                (*(int *)(param_3 + 0x8c0) == 0)))) {
              uVar5 = mca_quick_charge_check_chg_done(param_3);
              if ((uVar5 & 1) != 0) {
                pcVar7 = "[mca_quick_charge]%s:%d chg done, check next loop\n";
                pcVar6 = "mca_quick_charge_pre_charge_check";
                uVar4 = 1999;
                goto LAB_00108928;
              }
              piVar1 = (int *)(param_3 + 0x5d8);
              iVar3 = *piVar1;
              if (iVar3 == 0) {
                protocol_class_get_adapter_type(0,piVar1);
                __mca_log_err("[mca_quick_charge]%s:%d Update adp_type: %d\n",
                              "mca_quick_charge_pre_charge_check",0x7d5,*piVar1);
                iVar3 = *piVar1;
                if (iVar3 != 0xb) {
                  if (iVar3 != 0xc) goto LAB_00108bc4;
                  *(undefined2 *)(param_3 + 0x856) = 0x101;
                }
                *(undefined4 *)(param_3 + 0x600) = 1;
LAB_00108c40:
                iVar3 = mca_quick_charge_adjust_adapter_mode(param_3);
                if (iVar3 == 0) {
                  mca_quick_charge_select_cur_work_mode(param_3);
LAB_00108c9c:
                  mca_quick_charge_update_work_mode_para(param_3);
                  mutex_lock(param_3 + 0x928);
                  pcVar7 = "mca_quick_charge_pre_charge_check";
                  __mca_log_info("[mca_quick_charge]%s:%d Acquire mutex_lock\n",
                                 "mca_quick_charge_pre_charge_check",0x7f8);
                  mca_quick_charge_start_charging(param_3);
                  mutex_unlock(param_3 + 0x928);
                  pcVar6 = "[mca_quick_charge]%s:%d Release mutex_lock\n";
                  uVar4 = 0x7fb;
                  goto LAB_001089cc;
                }
                pcVar7 = "[mca_quick_charge]%s:%d get adapt mode fail,err=%d\n";
                uVar4 = 0x7e5;
                *(int *)(param_3 + 0x5f0) = *(int *)(param_3 + 0x5f0) + 1;
              }
              else {
LAB_00108bc4:
                if (iVar3 - 7U < 2) {
                  *(undefined4 *)(param_3 + 0x604) = 2;
                  *(undefined8 *)(param_3 + 0x638) = 0x251c00001388;
                  *(undefined4 *)(param_3 + 0x640) = 0x9c4;
                  goto LAB_00108c9c;
                }
                if (iVar3 - 0xbU < 2) goto LAB_00108c40;
                pcVar7 = "[mca_quick_charge]%s:%d adp_type: %d, exit pre charge check\n";
                uVar4 = 0x7f2;
              }
              __mca_log_err(pcVar7,"mca_quick_charge_pre_charge_check",uVar4);
            }
            else {
              __mca_log_err("[mca_quick_charge]%s:%d force stop: %d, cur_support_mode: %d, chg_enable: %d, taper_done_no_retry: %d, batt_auth: %d, batt_missing: %d\n"
                            ,"mca_quick_charge_pre_charge_check",0x7ca,*(int *)(param_3 + 0x8c4),
                            *(int *)(param_3 + 0x5b4),*(undefined4 *)(param_3 + 0x860),
                            *(undefined1 *)(param_3 + 0x368),*(undefined4 *)(param_3 + 0x8bc),
                            *(undefined4 *)(param_3 + 0x8c0));
            }
          }
          break;
        }
        pcVar6 = "[mca_quick_charge]%s:%d cp not present, exit pre charge check\n";
        pcVar7 = "mca_quick_charge_pre_charge_check";
        uVar4 = 0x7b1;
      }
      goto LAB_001089cc;
    }
    break;
  case 0x43:
    if (param_2 != 0) {
      platform_class_cp_set_charging_enable(0,0);
      platform_class_cp_set_charging_enable(1,0);
      __mca_log_info("[mca_quick_charge]%s:%d Enter bSinkPowerSuspend\n",
                     "mca_quick_charge_process_event",0xd78);
    }
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    pcVar7 = "bSinkPowerSuspend";
    goto LAB_0010893c;
  case 0x47:
    __mca_log_info("[mca_quick_charge]%s:%d fg_ota_process event %d\n",
                   "mca_quick_charge_process_event",0xdda,param_2);
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    pcVar7 = "fg_ota_process";
    goto LAB_0010893c;
  case 0x48:
    __mca_log_info("[mca_quick_charge]%s:%d fcc too low event, update normal volt para\n",
                   "mca_quick_charge_process_event",0xdde);
    *(undefined1 *)(param_3 + 0x98d) = 1;
    uVar4 = mca_quick_charge_can_tbat_do_charge(param_3,1);
    if (*(int *)(param_3 + 0x914) != 0) {
      *(undefined2 *)(param_3 + 0x998) = 0x101;
      uVar4 = mca_quick_charge_parallel_judge_temp(param_3);
    }
    if ((int)uVar4 == 0) goto switchD_00108328_caseD_2;
    pcVar7 = "[mca_quick_charge]%s:%d temp range invalid, update fail!\n";
    pcVar6 = "mca_quick_charge_process_event";
    uVar4 = 0xde7;
LAB_00108928:
    __mca_log_err(pcVar7,pcVar6,uVar4);
    break;
  case 0x4d:
    uVar4 = *(undefined8 *)(param_3 + 0x208);
    pcVar7 = "debug_soc_limit";
LAB_0010893c:
    uVar8 = 1;
LAB_00108944:
    mca_vote(uVar4,pcVar7,uVar8,param_2);
  }
  uVar4 = 0;
switchD_00108328_caseD_2:
  lVar2 = sp_el0;
  if (*(long *)(lVar2 + 0x620) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar4);
}



undefined8 mca_quick_charge_get_status(undefined4 param_1,uint *param_2,long param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  uVar1 = 0xffffffff;
  switch(param_1) {
  case 2:
    uVar2 = *(uint *)(param_3 + 0x5dc);
    break;
  default:
    goto switchD_00108d20_caseD_3;
  case 4:
    uVar2 = *(uint *)(param_3 + 0x62c);
    break;
  case 5:
    uVar2 = *(uint *)(param_3 + 0x924);
    break;
  case 9:
    uVar2 = *(int *)(param_3 + 0x624) / 1000;
    break;
  case 10:
    if (*(int *)(param_3 + 0x8c4) == 0) {
      uVar2 = *(int *)(param_3 + 0x86c) << 8 | *(int *)(param_3 + 0x860) << 9 |
              *(int *)(param_3 + 0x878) << 7 | *(int *)(param_3 + 0x87c) << 6 |
              *(int *)(param_3 + 0x870) << 5 | *(int *)(param_3 + 0x884) << 4 |
              *(int *)(param_3 + 0x888) << 3 | *(int *)(param_3 + 0x874) << 2 |
              *(uint *)(param_3 + 0x890) << 1 | *(uint *)(param_3 + 0x890);
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0xb:
    uVar2 = *(uint *)(param_3 + 0x608);
    break;
  case 0xc:
    uVar2 = *(uint *)(param_3 + 0x6ac);
    break;
  case 0xd:
    uVar2 = *(uint *)(param_3 + 0x6b0);
    break;
  case 0xe:
    piVar3 = *(int **)(param_3 + 0x7c0);
    iVar4 = *piVar3;
    if (iVar4 == 0) {
      uVar2 = 1000;
    }
    else {
LAB_00108dbc:
      uVar2 = *(uint *)(*(long *)(piVar3 + 4) + (long)(iVar4 + -1) * 0xc + 8);
    }
    break;
  case 0x12:
    uVar2 = (uint)*(byte *)(param_3 + 0x368);
    break;
  case 0x15:
    uVar2 = *(uint *)(param_3 + 0x300);
    break;
  case 0x17:
    piVar3 = *(int **)(param_3 + 0x7c0);
    iVar4 = *piVar3;
    if (iVar4 != 0) goto LAB_00108dbc;
    uVar2 = 0x235;
    break;
  case 0x18:
    iVar4 = **(int **)(param_3 + 0x7c0);
    if (iVar4 == 0) {
      uVar2 = 0x1180;
    }
    else {
      uVar2 = *(int *)(*(long *)(*(int **)(param_3 + 0x7c0) + 4) + (long)(iVar4 + -1) * 0xc) -
              (*(int *)(param_3 + 0x240) + *(int *)(param_3 + 0x26c));
    }
  }
  uVar1 = 0;
  *param_2 = uVar2;
switchD_00108d20_caseD_3:
  return uVar1;
}



undefined8 mca_quick_charge_shutdown(long param_1)

{
  long lVar1;
  int iVar2;
  char *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = sp_el0;
  local_38 = *(long *)(lVar1 + 0x620);
  local_48 = (char *)0x0;
  local_40 = 0;
  __mca_log_err("[mca_quick_charge]%s:%d receive shutdown\n","mca_quick_charge_shutdown",0x1243);
  platform_class_cp_set_charging_enable(0,0);
  platform_class_cp_set_charging_enable(1,0);
  platform_class_cp_enable_adc(0,0);
  platform_class_cp_enable_adc(1,0);
  iVar2 = *(int *)(param_1 + 0x44c);
  if (iVar2 == 2) {
    platform_class_cp_set_default_fsw(0);
    iVar2 = 1;
  }
  platform_class_cp_set_default_fsw(iVar2);
  *(undefined1 *)(param_1 + 0x1a9) = 1;
  *(undefined4 *)(param_1 + 0x470) = 5000;
  *(undefined4 *)(param_1 + 0x718) = 1;
  iVar2 = mca_quick_charge_req_adp_volt_and_cur(param_1 + -0x1c0);
  if (iVar2 != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d stop req volt failed\n",
                  "mca_quick_charge_shutdown_for_hw_action",0x1234);
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    strategy_quickchg_enable_buck_charging(param_1 + -0x1c0,0,0,0);
  }
  if (*(int *)(param_1 + 0x538) != 0) {
    strategy_class_fg_set_fastcharge(0);
  }
  local_48 = "MCA_LOG_FULL_EVENT";
  local_40 = CONCAT44(local_40._4_4_,0x12);
  mca_event_report_uevent(&local_48);
  msleep(0x14);
  __mca_log_err("[mca_quick_charge]%s:%d end shutdown\n","mca_quick_charge_shutdown",0x124e);
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) == local_38) {
    return 0;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void mca_quick_charge_parse_batt_info(long *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  undefined8 uVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar17;
  uint uVar18;
  long lVar19;
  undefined *puVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  char *local_d0;
  char *local_c8;
  char *local_c0;
  uint local_b4;
  char **local_b0;
  char *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined2 local_78;
  long local_70;
  uint uVar16;
  
  lVar8 = sp_el0;
  local_70 = *(long *)(lVar8 + 0x620);
  local_b4 = 0;
  local_c0 = (char *)0x0;
  lVar17 = *(long *)(*param_1 + 0x300);
  local_d0 = (char *)0x0;
  local_c8 = (char *)0x0;
  lVar8 = mca_get_hwid_info();
  if (((lVar8 != 0) && (*(int *)((long)param_1 + 0x354) != 0)) && (*(int *)(lVar8 + 4) != 0)) {
    lVar17 = of_find_node_by_name(0,"mca_quick_charge_batt_para_gbl");
  }
  if (lVar17 == 0) {
    pcVar9 = "[mca_quick_charge]%s:%d node in null\n";
    pcVar12 = "mca_quick_charge_parse_batt_info";
    uVar11 = 0xf33;
  }
  else {
    if (1 < param_2) {
LAB_001097d8:
                    // WARNING: Does not return
      pcVar3 = (code *)SoftwareBreakpoint(0x5512,0x1097dc);
      (*pcVar3)();
    }
    puVar20 = (&PTR_s_batt_para_00105a78)[param_2];
    iVar4 = mca_parse_dts_count_strings(lVar17,puVar20,0x10,3);
    if (iVar4 < 0) {
      pcVar9 = "[mca_quick_charge]%s:%d parse batt_para failed\n";
      pcVar12 = "mca_quick_charge_parse_batt_info";
      uVar11 = 0xf3b;
    }
    else {
      platform_fg_ops_get_batt_cell_info(0,&local_c8);
      if (local_c8 == (char *)0x0) {
        pcVar9 = "[mca_quick_charge]%s:%d get main cell name fail\n";
        uVar11 = 0xf41;
LAB_0010971c:
        __mca_log_err(pcVar9,"mca_quick_charge_parse_batt_info",uVar11);
        uVar11 = 0xffffffea;
        goto LAB_00109724;
      }
      local_a8 = (char *)0x0;
      platform_fg_ops_get_device_name(0,&local_a8);
      if (local_a8 == (char *)0x0) {
        __mca_log_err("[mca_quick_charge]%s:%d get device name  fail\n",
                      "mca_quick_charge_check_model_name",0xf16);
        pcVar9 = local_c8;
      }
      else {
        __mca_log_err("[mca_quick_charge]%s:%d device name: %s, name: %s\n",
                      "mca_quick_charge_check_model_name",0xf19,local_a8,local_c8);
        pcVar9 = local_c8;
        iVar5 = strcmp("atl",local_c8);
        pcVar12 = local_a8;
        if (iVar5 == 0) {
          iVar5 = strcmp("3XM31",local_a8);
          if (iVar5 != 0) {
            iVar5 = strcmp("2@BP",pcVar12);
            if (iVar5 != 0) goto LAB_001091ac;
            __mca_log_info("[mca_quick_charge]%s:%d project O9 matched XM22@BP, adjust cell_name\n",
                           "mca_quick_charge_check_model_name",0xf1f);
          }
          local_c8 = "atl2";
          pcVar9 = "atl2";
        }
      }
LAB_001091ac:
      __mca_log_info("[mca_quick_charge]%s:%d main_cell_name %s\n",
                     "mca_quick_charge_parse_batt_info",0xf45,pcVar9);
      if (0 < *(int *)((long)param_1 + 0x24c)) {
        platform_fg_ops_get_batt_cell_info(1,&local_d0);
        if (local_d0 == (char *)0x0) {
          pcVar9 = "[mca_quick_charge]%s:%d get slave cell name fail\n";
          uVar11 = 0xf49;
          goto LAB_0010971c;
        }
        __mca_log_info("[mca_quick_charge]%s:%d slave_cell_name %s\n",
                       "mca_quick_charge_parse_batt_info",0xf4c);
      }
      if (iVar4 != 0) {
        iVar5 = 0;
        do {
          iVar6 = mca_parse_dts_string_index(lVar17,puVar20,iVar5,&local_c0);
          uVar2 = local_b4;
          pcVar9 = local_c0;
          if (iVar6 != 0) goto LAB_00109170;
          iVar6 = iVar5 % 3;
          iVar22 = iVar5;
          if (iVar6 == 2) {
            lVar8 = (long)(int)local_b4;
            if (2 < local_b4) goto LAB_001097d8;
            local_b0 = (char **)0x0;
            local_a8 = (char *)0x0;
            lVar19 = *(long *)(*param_1 + 0x300);
            local_78 = 0;
            local_88 = 0;
            uStack_80 = 0;
            local_98 = 0;
            uStack_90 = 0;
            local_a0 = 0;
            if ((*(int *)((long)param_1 + 0x914) != 0) &&
               (lVar19 = of_find_node_by_name(0,"mca_parallel_cyclecount_para"), lVar19 == 0)) {
              pcVar9 = "[mca_quick_charge]%s:%d node in null\n";
              pcVar12 = "mca_quick_charge_parse_temp_para";
              uVar11 = 0xea6;
              goto LAB_0010916c;
            }
            uVar7 = mca_parse_dts_count_strings(lVar17,pcVar9,10,0xb);
            if ((int)uVar7 < 0) {
              __mca_log_err("[mca_quick_charge]%s:%d parse %s failed\n",
                            "mca_quick_charge_parse_temp_para",0xeaf,pcVar9);
              goto LAB_00109170;
            }
            uVar21 = (ulong)uVar7 / 0xb;
            uVar24 = uVar21 * 0x50;
            lVar10 = lVar8 * 2 + 0x9e;
            if (param_2 != 0) {
              lVar10 = lVar8 * 2 + 0xa2;
            }
            puVar1 = (uint *)(param_1 + lVar10);
            *puVar1 = uVar7 / 0xb;
            lVar10 = __kmalloc(uVar24,0xdc0);
            *(long *)(puVar1 + 2) = lVar10;
            if (lVar10 == 0) {
              pcVar9 = "[mca_quick_charge]%s:%d temp para no mem\n";
              pcVar12 = "mca_quick_charge_parse_temp_para";
              uVar11 = 0xeba;
              goto LAB_0010916c;
            }
            if (uVar7 != 0) {
              uVar18 = 0;
              do {
                iVar5 = mca_parse_dts_string_index(lVar17,pcVar9,uVar18,&local_b0);
                if (iVar5 != 0) goto LAB_00109170;
                if (10 < uVar18 % 0xb) goto LAB_001093f0;
                uVar15 = uVar18 / 0xb;
                uVar16 = uVar18 / 0xb;
                lVar13 = lVar17;
                switch(uVar18 % 0xb) {
                case 0:
                  lVar13 = lVar10 + ((ulong)uVar18 / 0xb) * 0x50;
                  break;
                case 1:
                  lVar13 = lVar10 + (ulong)uVar16 * 0x50 + 4;
                  break;
                case 2:
                  lVar13 = lVar10 + (ulong)uVar16 * 0x50 + 8;
                  break;
                case 3:
                  lVar13 = lVar10 + (ulong)uVar16 * 0x50 + 0xc;
                  break;
                case 4:
                  lVar13 = lVar10 + (ulong)uVar16 * 0x50 + 0x10;
                  break;
                case 5:
                  lVar13 = lVar10 + (ulong)uVar16 * 0x50 + 0x14;
                  break;
                case 6:
                  lVar13 = lVar10 + (ulong)uVar16 * 0x50 + 0x18;
                  break;
                case 7:
                  lVar14 = lVar10 + (ulong)uVar15 * 0x50 + 0x20;
                  goto LAB_001095fc;
                case 8:
                  if ((param_2 != 0) && (*(int *)((long)param_1 + 0x914) != 0)) {
                    if ((uVar7 / 0xb < uVar15) || ((long)(int)uVar15 * -0x50 + uVar21 * 0x50 == 0))
                    goto LAB_001097d0;
                    uVar16 = *(uint *)(lVar10 + (ulong)uVar15 * 0x50);
                    if ((uVar16 < 0x29) && ((1L << ((ulong)uVar16 & 0x3f) & 0x10040800000U) != 0)) {
                      pcVar12 = "base_ffc_volt_para";
                      if (uVar2 != 0) {
                        if (uVar2 != 1) goto LAB_001097d8;
                        pcVar12 = "flip_ffc_volt_para";
                      }
                      snprintf((char *)&local_a8,0x32,"%s_cc%d",pcVar12,
                               (ulong)*(uint *)((long)param_1 + lVar8 * 4 + 0x990));
                      local_b0 = &local_a8;
                      __mca_log_err("[mca_quick_charge]%s:%d base/flip FFC cc cv para:%s\n",
                                    "mca_quick_charge_parse_temp_para",0xeee,&local_a8);
                      lVar14 = lVar10 + (ulong)uVar15 * 0x50 + 0x38;
                      lVar13 = lVar19;
                      goto LAB_001095fc;
                    }
                  }
                  lVar14 = lVar10 + (ulong)uVar15 * 0x50 + 0x38;
LAB_001095fc:
                  iVar5 = mca_quick_charge_parse_volt_para(lVar13,local_b0,lVar14);
                  goto joined_r0x00109600;
                case 9:
                  lVar13 = lVar10 + (ulong)uVar15 * 0x50 + 0x20;
                  goto LAB_001095dc;
                case 10:
                  lVar13 = lVar10 + (ulong)(uVar18 / 0xb) * 0x50 + 0x38;
LAB_001095dc:
                  mca_quick_charge_parse_stage_para(lVar17,local_b0,lVar13);
                  goto LAB_001093f0;
                }
                iVar5 = kstrtoint(local_b0,10,lVar13);
joined_r0x00109600:
                if (iVar5 != 0) {
                  kfree(lVar10);
                  goto LAB_00109170;
                }
LAB_001093f0:
                uVar18 = uVar18 + 1;
              } while (uVar7 != uVar18);
            }
            if (0 < (int)*puVar1) {
              lVar8 = 0;
              uVar23 = 0;
              do {
                if ((((((uVar24 - lVar8 == 0) || (uVar21 <= uVar23)) || (uVar24 < lVar8 + 4U)) ||
                     ((uVar24 < lVar8 + 8U || (uVar24 < lVar8 + 0xcU)))) ||
                    ((uVar24 < lVar8 + 0x10U || uVar24 - (lVar8 + 0x10U) == 0 ||
                     ((uVar24 < lVar8 + 0x14U || (uVar24 < lVar8 + 0x18U)))))) ||
                   ((uVar24 < lVar8 + 0x20U || uVar24 - (lVar8 + 0x20U) == 0 ||
                    (uVar24 < lVar8 + 0x38U)))) {
LAB_001097d0:
                    // WARNING: Does not return
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x1097d4);
                  (*pcVar3)();
                }
                __mca_log_err("[mca_quick_charge]%s:%d temp_para %d %d %d %d %d %d %d %d %d\n",
                              "mca_quick_charge_parse_temp_para",0xf09,
                              *(undefined4 *)(lVar10 + lVar8),*(undefined4 *)(lVar10 + lVar8 + 4),
                              *(undefined4 *)(lVar10 + lVar8 + 8),
                              *(undefined4 *)(lVar10 + lVar8 + 0xc),
                              *(undefined4 *)(lVar10 + lVar8 + 0x10),
                              *(undefined4 *)(lVar10 + lVar8 + 0x14),
                              *(undefined4 *)(lVar10 + lVar8 + 0x18),
                              *(undefined4 *)(lVar10 + lVar8 + 0x20),
                              *(undefined4 *)(lVar10 + lVar8 + 0x38));
                uVar23 = uVar23 + 1;
                lVar8 = lVar8 + 0x50;
              } while ((long)uVar23 < (long)(int)*puVar1);
            }
          }
          else if (iVar6 == 1) {
            if ((((local_b4 == 0) && (pcVar9 = local_c8, local_c8 != (char *)0x0)) ||
                ((local_b4 == 1 && (pcVar9 = local_d0, local_d0 != (char *)0x0)))) &&
               (iVar6 = strcmp(local_c0,pcVar9), iVar6 != 0)) {
              __mca_log_info("[mca_quick_charge]%s:%d can not match cell name\n",
                             "mca_quick_charge_parse_batt_info",0xf5f);
              iVar22 = iVar5 + 1;
            }
          }
          else if (iVar6 == 0) {
            iVar6 = kstrtoint(local_c0,10,&local_b4);
            if (iVar6 != 0) goto LAB_00109170;
            iVar22 = iVar5 + 2;
            if ((int)local_b4 < 2) {
              iVar22 = iVar5;
            }
          }
          iVar5 = iVar22 + 1;
        } while (iVar5 < iVar4);
      }
      if (param_1[0x9f] != 0) {
        uVar11 = 0;
        goto LAB_00109724;
      }
      pcVar9 = "[mca_quick_charge]%s:%d parse master batt para failed\n";
      pcVar12 = "mca_quick_charge_parse_batt_info";
      uVar11 = 0xf6d;
    }
  }
LAB_0010916c:
  __mca_log_err(pcVar9,pcVar12,uVar11);
LAB_00109170:
  uVar11 = 0xffffffff;
LAB_00109724:
  lVar8 = sp_el0;
  if (*(long *)(lVar8 + 0x620) == local_70) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar11);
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
                   "mca_quick_charge_parse_volt_para",0xe52);
  }
  else {
    uVar4 = mca_parse_dts_count_strings(param_1,param_2,10,3);
    if ((int)uVar4 < 0) {
      __mca_log_err("[mca_quick_charge]%s:%d parse %s failed\n","mca_quick_charge_parse_volt_para",
                    0xe59,param_2);
LAB_00109950:
      uVar6 = 0xffffffff;
      goto LAB_00109974;
    }
    *param_3 = uVar4 / 3;
    uVar8 = ((ulong)uVar4 / 3) * 0xc;
    lVar5 = __kmalloc(uVar8,0xdc0);
    *(long *)(param_3 + 4) = lVar5;
    if (lVar5 == 0) {
      __mca_log_err("[mca_quick_charge]%s:%d volt para no mem\n","mca_quick_charge_parse_volt_para",
                    0xe60);
      uVar6 = 0xfffffff4;
      goto LAB_00109974;
    }
    if (uVar4 != 0) {
      uVar9 = 0;
      do {
        iVar3 = mca_parse_dts_string_index(param_1,param_2,uVar9,&local_70);
        if (iVar3 != 0) goto LAB_00109950;
        uVar1 = uVar9 % 3;
        if (uVar1 == 2) {
          lVar7 = lVar5 + ((ulong)uVar9 / 3) * 0xc + 8;
LAB_001098a4:
          iVar3 = kstrtoint(local_70,10,lVar7);
          if (iVar3 != 0) {
            kfree(lVar5);
            goto LAB_00109950;
          }
        }
        else {
          if (uVar1 == 1) {
            lVar7 = lVar5 + (ulong)(uVar9 / 3) * 0xc + 4;
            goto LAB_001098a4;
          }
          if (uVar1 == 0) {
            lVar7 = lVar5 + (ulong)(uVar9 / 3) * 0xc;
            goto LAB_001098a4;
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
          pcVar2 = (code *)SoftwareBreakpoint(1,0x109a34);
          (*pcVar2)();
        }
        __mca_log_err("[mca_quick_charge]%s:%d volt_para %d %d %d\n",
                      "mca_quick_charge_parse_volt_para",0xe7e,*(undefined4 *)(lVar5 + lVar7),
                      *(undefined4 *)(lVar5 + lVar7 + 4),*(undefined4 *)(lVar5 + lVar7 + 8));
        uVar10 = uVar10 + 1;
        lVar7 = lVar7 + 0xc;
      } while ((long)uVar10 < (long)(int)*param_3);
    }
  }
  uVar6 = 0;
LAB_00109974:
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
                   "mca_quick_charge_parse_stage_para",0xe8a);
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
                    ,0xe90);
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
                   "mca_quick_charge_div1_single_voter_cb",0x125a,param_3);
    *(undefined4 *)(param_2 + 0x5b8) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_div1_multi_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div1_multi_voter_cb",0x1267,param_3);
    *(undefined4 *)(param_2 + 0x5bc) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_div2_single_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div2_single_voter_cb",0x1274,param_3);
    *(undefined4 *)(param_2 + 0x5c0) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_div2_multi_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div2_multi_voter_cb",0x1281,param_3);
    *(undefined4 *)(param_2 + 0x5c4) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_div4_single_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div4_single_voter_cb",0x128e,param_3);
    *(undefined4 *)(param_2 + 0x5c8) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_div4_multi_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal effective_result :%d\n",
                   "mca_quick_charge_div4_multi_voter_cb",0x129b,param_3);
    *(undefined4 *)(param_2 + 0x5cc) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8
mca_quick_charge_thermal_flip_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d target thermal flip effective_result :%d\n",
                   "mca_quick_charge_thermal_flip_voter_cb",0x12a8,param_3);
    *(undefined4 *)(param_2 + 0x5d0) = param_3;
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_chg_disable_voter_cb(undefined8 param_1,long param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0x8c4) = param_3;
    __mca_log_info("[mca_quick_charge]%s:%d force_stop: %d\n",
                   "mca_quick_charge_chg_disable_voter_cb",0x12b6,param_3);
    if (*(int *)(param_2 + 0x8c4) != 0) {
      cancel_delayed_work_sync(param_2 + 0x28);
      mca_quick_charge_stop_charging(param_2);
      if (*(int *)(param_2 + 0x358) != 0) {
        mca_vote_override(*(undefined8 *)(param_2 + 0x20),"pmic_temp_term",0,0);
        mca_vote_override(*(undefined8 *)(param_2 + 0x10),"pmic_temp_term",0,0);
      }
    }
    return 0;
  }
  return 0xffffffff;
}



undefined8 mca_quick_charge_chg_en_voter_cb(undefined8 param_1,long param_2,int param_3)

{
  if (param_2 != 0) {
    *(int *)(param_2 + 0x860) = param_3;
    if (param_3 == 0) {
      cancel_delayed_work_sync(param_2 + 0x28);
      mca_quick_charge_stop_charging(param_2);
      if (*(int *)(param_2 + 0x358) != 0) {
        mca_vote_override(*(undefined8 *)(param_2 + 0x20),"pmic_temp_term",0,0);
        mca_vote_override(*(undefined8 *)(param_2 + 0x10),"pmic_temp_term",0,0);
      }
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
    *(int *)(param_2 + 0x864) = param_3;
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



undefined8 mca_quick_charge_multi_chg_cur_voter_cb(undefined8 param_1,long param_2,int param_3)

{
  bool bVar1;
  undefined8 uVar2;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 0x868) = param_3;
    bVar1 = param_3 == 0;
    if (bVar1) {
      mca_vote(*(undefined8 *)(param_2 + 0x1e0),"if_ops",0,0);
      mca_vote(*(undefined8 *)(param_2 + 0x1f0),"if_ops",0,0);
      uVar2 = *(undefined8 *)(param_2 + 0x200);
      param_3 = 0;
    }
    else {
      mca_vote(*(undefined8 *)(param_2 + 0x1e0),"if_ops",1,param_3);
      mca_vote(*(undefined8 *)(param_2 + 0x1f0),"if_ops",1,param_3);
      uVar2 = *(undefined8 *)(param_2 + 0x200);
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
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  int local_5c;
  long local_58;
  
  lVar1 = sp_el0;
  local_58 = *(long *)(lVar1 + 0x620);
  local_5c = 0;
  __mca_log_err("[mca_quick_charge]%s:%d stop charge\n","mca_quick_charge_stop_charging",0x1e0);
  platform_class_cp_set_charging_enable(0,0);
  platform_class_cp_set_charging_enable(1,0);
  if (*(int *)(param_1 + 0x530) != 0) {
    cancel_delayed_work_sync(param_1 + 0x138);
  }
  iVar3 = *(int *)(param_1 + 0x60c);
  if (iVar3 == 2) {
    platform_class_cp_set_default_fsw(0);
    iVar3 = 1;
  }
  platform_class_cp_set_default_fsw(iVar3);
  *(undefined8 *)(param_1 + 0x71c) = 0;
  *(undefined8 *)(param_1 + 0x724) = 0;
  *(undefined8 *)(param_1 + 0x734) = 0;
  *(undefined8 *)(param_1 + 0x73c) = 0;
  *(undefined8 *)(param_1 + 0x74c) = 0;
  *(undefined8 *)(param_1 + 0x754) = 0;
  *(undefined8 *)(param_1 + 0x764) = 0;
  *(undefined8 *)(param_1 + 0x76c) = 0;
  *(undefined8 *)(param_1 + 0x77c) = 0;
  *(undefined8 *)(param_1 + 0x784) = 0;
  *(undefined8 *)(param_1 + 0x79c) = 0;
  *(undefined8 *)(param_1 + 0x794) = 0;
  *(undefined8 *)(param_1 + 0x7b4) = 0;
  *(undefined8 *)(param_1 + 0x7ac) = 0;
  *(undefined4 *)(param_1 + 0x72c) = 0;
  *(undefined4 *)(param_1 + 0x744) = 0;
  uVar5 = 9000;
  if (*(int *)(param_1 + 0x8d4) != 0) {
    uVar5 = 5000;
  }
  *(undefined4 *)(param_1 + 0x75c) = 0;
  *(undefined4 *)(param_1 + 0x630) = uVar5;
  *(undefined4 *)(param_1 + 0x634) = 2000;
  *(undefined4 *)(param_1 + 0x774) = 0;
  *(undefined4 *)(param_1 + 0x78c) = 0;
  *(undefined4 *)(param_1 + 0x7a4) = 0;
  *(undefined4 *)(param_1 + 0x7bc) = 0;
  *(undefined1 *)(param_1 + 0x911) = 0;
  *(undefined4 *)(param_1 + 0x91c) = 0;
  *(undefined1 *)(param_1 + 0x920) = 0;
  *(undefined1 *)(param_1 + 0x854) = 0;
  *(undefined4 *)(param_1 + 0x610) = 0;
  *(undefined4 *)(param_1 + 0x6b4) = 0;
  *(undefined8 *)(param_1 + 0x7e8) = 0;
  *(undefined8 *)(param_1 + 0x7f0) = 0;
  *(undefined8 *)(param_1 + 0x7f8) = 0;
  *(undefined8 *)(param_1 + 0x800) = 0;
  *(undefined8 *)(param_1 + 0x808) = 0;
  *(undefined8 *)(param_1 + 0x810) = 0;
  *(undefined8 *)(param_1 + 0x818) = 0;
  *(undefined8 *)(param_1 + 0x820) = 0;
  *(undefined8 *)(param_1 + 0x828) = 0;
  *(undefined8 *)(param_1 + 0x830) = 0;
  *(undefined8 *)(param_1 + 0x838) = 0;
  *(undefined8 *)(param_1 + 0x840) = 0;
  *(undefined1 *)(param_1 + 0x369) = 1;
  if ((*(int *)(param_1 + 0x5d8) - 0xbU < 2) && (*(char *)(param_1 + 0x98c) != '\0')) {
    protocol_class_pd_set_fixed_volt(0,5000);
    uVar4 = stategy_quickchg_is_pdo_9v(param_1);
    if (((uVar4 & 1) != 0) && (*(int *)(param_1 + 0x8d4) == 0)) {
      protocol_class_pd_set_fixed_volt(0,9000);
    }
  }
  else {
    iVar3 = 10;
    do {
      platform_class_cp_get_bus_voltage(0,&local_5c);
      __mca_log_info("[mca_quick_charge]%s:%d avoid vusb_ovp. cp_vbus: %d\n",
                     "mca_quick_charge_stop_charging",0x20d,local_5c);
      if (local_5c < 12000) break;
      iVar2 = mca_quick_charge_req_adp_volt_and_cur(param_1);
      if (iVar2 != 0) {
        __mca_log_err("[mca_quick_charge]%s:%d stop req volt failed\n",
                      "mca_quick_charge_stop_charging",0x212);
      }
      platform_class_cp_get_bus_voltage(0,&local_5c);
      __mca_log_info("[mca_quick_charge]%s:%d avoid vusb_ovp. after request, cp_vbus: %d\n",
                     "mca_quick_charge_stop_charging",0x214,local_5c);
      if (local_5c < 12000) break;
      mca_quick_charge_msleep(300,param_1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *(int *)(param_1 + 0x60c);
  if (iVar3 == 2) {
    iVar3 = 1;
    platform_class_cp_set_mode(0,1);
  }
  platform_class_cp_set_mode(iVar3,1);
  if (*(int *)(param_1 + 0x268) != 0) {
    strategy_quickchg_enable_buck_charging(param_1,0,0,0);
  }
  __mca_log_err("[mca_quick_charge]%s:%d charge_flag = %d\n","mca_quick_charge_stop_charging",0x227,
                *(undefined4 *)(param_1 + 0x5dc));
  if ((*(int *)(param_1 + 0x5dc) == 1) && (*(int *)(param_1 + 0x358) != 0)) {
    iVar3 = mca_get_client_vote(*(undefined8 *)(param_1 + 0x20),"jeita");
    mca_vote_override(*(undefined8 *)(param_1 + 0x20),"pmic_temp_term",1,iVar3 + 0x1e);
    mca_vote_override(*(undefined8 *)(param_1 + 0x10),"pmic_temp_term",1,500);
    mca_quick_charge_msleep(200,param_1);
  }
  mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
  if ((*(int *)(param_1 + 0x914) != 0) || (*(int *)(param_1 + 0x918) != 0)) {
    mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",0,0);
    mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",0,0);
    if (*(char *)(param_1 + 0x855) != '\0') {
      iVar3 = mca_get_client_vote(*(undefined8 *)(param_1 + 0x20),"jeita");
      platform_class_buckchg_ops_set_term_volt(0,iVar3 + 0x3c);
      mca_vote(*(undefined8 *)(param_1 + 0x238),"base_close_curr",1,*(undefined4 *)(param_1 + 0x858)
              );
      *(undefined1 *)(param_1 + 0x855) = 0;
    }
    mca_rerun_election(*(undefined8 *)(param_1 + 0x238));
  }
  platform_class_cp_enable_adc(0,0);
  platform_class_cp_enable_adc(1,0);
  *(undefined8 *)(param_1 + 0x6e8) = 0;
  *(undefined8 *)(param_1 + 0x7e0) = 0;
  if (*(int *)(param_1 + 0x99c) != 0) {
    mca_vote_override(*(undefined8 *)(param_1 + 0x20),"single_cp_pmic",0,0);
    mca_rerun_election(*(undefined8 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x9d0) = 0;
    *(undefined4 *)(param_1 + 0x9d8) = 0;
  }
  *(undefined1 *)(param_1 + 0x9cc) = 0;
  if (*(int *)(param_1 + 0x5dc) != 2) {
    *(undefined4 *)(param_1 + 0x5dc) = 0;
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
  if (*(int *)(param_1 + 0x5d8) - 10U < 3) {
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
    if (iVar3 != 0) goto LAB_0010a584;
    if ((int)local_b8 == 0) {
      __mca_log_info("[mca_quick_charge]%s:%d  pd 2.0 pwr_cap.nums is null\n",
                     "stategy_quickchg_is_pdo_9v",0x177);
    }
    else if (0 < (int)local_b8) {
      if (((int)local_a8 == 9000) && (uStack_b0._4_4_ == 9000)) {
        uVar4 = 0;
LAB_0010a538:
        uVar5 = 1;
        __mca_log_info("[mca_quick_charge]%s:%d pdo[%d] can support 9v: %d\n",
                       "stategy_quickchg_is_pdo_9v",0x17f,uVar4,1);
        goto LAB_0010a584;
      }
      if ((int)local_b8 != 1) {
        if ((local_98._4_4_ == 9000) && ((int)local_98 == 9000)) {
          uVar4 = 1;
          goto LAB_0010a538;
        }
        if ((int)local_b8 != 2) {
          if (((int)local_80 == 9000) && (local_88._4_4_ == 9000)) {
            uVar4 = 2;
            goto LAB_0010a538;
          }
          if ((int)local_b8 != 3) {
            if ((local_70._4_4_ == 9000) && ((int)local_70 == 9000)) {
              uVar4 = 3;
              goto LAB_0010a538;
            }
            if ((int)local_b8 != 4) {
              if (((int)local_58 == 9000) && (uStack_60._4_4_ == 9000)) {
                uVar4 = 4;
                goto LAB_0010a538;
              }
              if ((int)local_b8 != 5) {
                if ((local_48._4_4_ == 9000) && ((int)local_48 == 9000)) {
                  uVar4 = 5;
                  goto LAB_0010a538;
                }
                if ((int)local_b8 != 6) {
                  if (((int)local_30 == 9000) && (local_38._4_4_ == 9000)) {
                    uVar4 = 6;
                    goto LAB_0010a538;
                  }
                  if ((int)local_b8 != 7) {
                    // WARNING: Does not return
                    pcVar2 = (code *)SoftwareBreakpoint(0x5512,0x10a6a4);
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
LAB_0010a584:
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
  int iVar6;
  undefined8 uVar7;
  
  __mca_log_info("[mca_quick_charge]%s:%d req adp volt=%d, cur=%d\n",
                 "mca_quick_charge_req_adp_volt_and_cur",0x18d,*(undefined4 *)(param_1 + 0x630),
                 *(undefined4 *)(param_1 + 0x634));
  iVar6 = *(int *)(param_1 + 0x640);
  if ((0 < iVar6) && (iVar1 = *(int *)(param_1 + 0x63c), 0 < iVar1)) {
    iVar3 = *(int *)(param_1 + 0x634);
    if (iVar6 < *(int *)(param_1 + 0x634)) {
      *(int *)(param_1 + 0x634) = iVar6;
      iVar3 = iVar6;
    }
    iVar6 = *(int *)(param_1 + 0x630);
    if (iVar1 < *(int *)(param_1 + 0x630)) {
      *(int *)(param_1 + 0x630) = iVar1;
      iVar6 = iVar1;
    }
    if ((((*(int *)(param_1 + 0x5d8) == 0xb) && (*(char *)(param_1 + 0x9e0) != '\0')) &&
        (iVar1 = *(int *)(param_1 + 0x9e4), iVar1 != 0)) &&
       (iVar2 = *(int *)(param_1 + 0x9e8), iVar2 != 0)) {
      if (iVar2 < iVar3) {
        *(int *)(param_1 + 0x634) = iVar2;
        iVar3 = iVar2;
      }
      if (iVar1 < iVar6) {
        *(int *)(param_1 + 0x630) = iVar1;
        iVar6 = iVar1;
      }
      __mca_log_err("[mca_quick_charge]%s:%d third pps is %d, cur req adp volt=%d, cur=%d\n",
                    "mca_quick_charge_req_adp_volt_and_cur",0x1a0,1,iVar6,iVar3);
      iVar6 = *(int *)(param_1 + 0x630);
    }
    if (*(int *)(param_1 + 0x638) <= iVar6) {
      iVar1 = *(int *)(param_1 + 0x5d8);
      if (iVar1 - 7U < 2) {
        protocol_class_qc_set_volt(0,iVar6);
      }
      else {
        if (iVar1 - 0xbU < 2) {
          if (*(char *)(param_1 + 0x369) == '\0') {
            protocol_class_set_adapter_volt_and_curr
                      (*(undefined4 *)(param_1 + 0x600),iVar6,*(undefined4 *)(param_1 + 0x634));
            return 0;
          }
          uVar4 = stategy_quickchg_is_pdo_9v(param_1);
          if ((((uVar4 & 1) == 0) || (*(int *)(param_1 + 0x8d4) != 0)) ||
             (*(int *)(param_1 + 0x8d8) != 0)) {
            uVar7 = 5000;
          }
          else {
            uVar7 = 9000;
          }
          protocol_class_pd_set_fixed_volt(0,uVar7);
          uVar5 = 0x1b5;
        }
        else {
          if (iVar1 != 10) {
            return 0;
          }
          uVar4 = stategy_quickchg_is_pdo_9v(param_1);
          if ((((uVar4 & 1) == 0) || (*(int *)(param_1 + 0x8d4) != 0)) ||
             (*(int *)(param_1 + 0x8d8) != 0)) {
            uVar7 = 5000;
          }
          else {
            uVar7 = 9000;
          }
          protocol_class_pd_set_fixed_volt(0,uVar7);
          uVar5 = 0x1bf;
        }
        __mca_log_err("[mca_quick_charge]%s:%d PD2.0 REQUEST VOLT = %d\n",
                      "mca_quick_charge_req_adp_volt_and_cur",uVar5,uVar7);
      }
      return 0;
    }
    __mca_log_err("[mca_quick_charge]%s:%d volt req too low, return err\n",
                  "mca_quick_charge_req_adp_volt_and_cur",0x1a4);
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
    iVar4 = *(int *)(param_2 + 0x8c4);
    if (*(int *)(param_2 + 0x5b0) == 0) {
      iVar5 = *(int *)(param_2 + 0x5e0);
LAB_0010a950:
      __mca_log_err("[mca_quick_charge]%s:%d sleep fast return, online: %d, force_stop: %d, type_chg: %d, buck_online: %d, sysfs_chg_enable %d\n"
                    ,"mca_quick_charge_msleep",0x57,*(int *)(param_2 + 0x5b0),iVar4,iVar5,local_2c,
                    *(undefined4 *)(param_2 + 0x860));
      uVar3 = 0xffffffff;
      goto LAB_0010a974;
    }
    iVar5 = *(int *)(param_2 + 0x5e0);
    if (((iVar4 != 0) || (iVar5 != 0)) || (local_2c == 0)) goto LAB_0010a950;
    if (*(int *)(param_2 + 0x860) == 0) {
      iVar4 = 0;
      iVar5 = 0;
      goto LAB_0010a950;
    }
    usleep_range_state(0x26ac,11000,2);
    uVar1 = (int)uVar6 - 1;
    uVar6 = (ulong)uVar1;
  } while (uVar1 != 0);
  uVar3 = 0;
LAB_0010a974:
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
  long lVar1;
  char local_3c [4];
  long local_38;
  
  lVar1 = sp_el0;
  local_38 = *(long *)(lVar1 + 0x620);
  local_3c[0] = '\0';
  platform_class_cp_get_charging_enabled(*(undefined4 *)(param_1 + 0x60c),local_3c);
  mca_quick_charge_update_ibus(param_1);
  if (((((param_4 & 1) == 0) || (local_3c[0] == '\0')) ||
      ((strategy_quickchg_enable_buck_charging_enable_once & 1) != 0)) ||
     (*(int *)(param_1 + 0x6b0) < 0x9c5)) {
    if ((((param_4 & 1) == 0) && (strategy_quickchg_enable_buck_charging_disable_once == '\x01')) &&
       (*(int *)(param_1 + 0x6b0) - 1U < 0xf09)) {
      strategy_quickchg_enable_buck_charging_disable_once = '\0';
      strategy_quickchg_enable_buck_charging_enable_once = 0;
      platform_class_buckchg_ops_set_buck_fsw(0,5000);
      mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",1,1);
      mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",0,param_2);
      mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",0,param_3);
      __mca_log_err("[mca_quick_charge]%s:%d disable buck parallel charging!, ibus: %d\n",
                    "strategy_quickchg_enable_buck_charging",0x9b0,*(undefined4 *)(param_1 + 0x6b0))
      ;
    }
  }
  else {
    strategy_quickchg_enable_buck_charging_enable_once = 1;
    strategy_quickchg_enable_buck_charging_disable_once = '\x01';
    platform_class_buckchg_ops_set_buck_fsw(0,18000);
    mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
    mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",1,param_2);
    mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",1,param_3);
    __mca_log_err("[mca_quick_charge]%s:%d enable buck parallel charging! ibus :%d\n",
                  "strategy_quickchg_enable_buck_charging",0x9a6,*(undefined4 *)(param_1 + 0x6b0));
    *(undefined1 *)(param_1 + 0x904) = 1;
  }
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) == local_38) {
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
  uVar1 = *(uint *)(param_1 + 0x60c);
  local_3c = 0;
  local_38[2] = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  if (uVar1 == 2) {
    iVar4 = platform_class_cp_get_bus_current(0,local_38);
    if (iVar4 != 0) {
      uVar5 = 0xffffffff;
      *(int *)(param_1 + 0x5f4) = *(int *)(param_1 + 0x5f4) + 1;
      goto LAB_0010aca8;
    }
    iVar4 = platform_class_cp_get_bus_current(1,(ulong)local_38 | 4);
    if (iVar4 != 0) {
      uVar5 = 0xffffffff;
      *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + 1;
      goto LAB_0010aca8;
    }
  }
  else {
    if (3 < uVar1) {
LAB_0010acdc:
                    // WARNING: Does not return
      pcVar3 = (code *)SoftwareBreakpoint(0x5512,0x10ace0);
      (*pcVar3)();
    }
    iVar4 = platform_class_cp_get_bus_current((ulong)uVar1,local_38 + uVar1);
    if (iVar4 != 0) {
      if (*(uint *)(param_1 + 0x60c) < 4) {
        param_1 = param_1 + (ulong)*(uint *)(param_1 + 0x60c) * 4;
        uVar5 = 0xffffffff;
        *(int *)(param_1 + 0x5f4) = *(int *)(param_1 + 0x5f4) + 1;
        goto LAB_0010aca8;
      }
      goto LAB_0010acdc;
    }
  }
  *(int *)(param_1 + 0x6b0) = local_38[1] + local_38[0];
  if (((*(int *)(param_1 + 0x268) == 0) && (*(int *)(param_1 + 0x914) == 0)) &&
     (*(int *)(param_1 + 0x918) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = platform_class_buckchg_ops_get_bus_curr(0,&local_3c);
    if ((int)uVar5 == 0) {
      *(int *)(param_1 + 0x6b0) = *(int *)(param_1 + 0x6b0) + local_3c / 1000;
    }
    else {
      __mca_log_err("[mca_quick_charge]%s:%d get buck ibus failed!\n","mca_quick_charge_update_ibus"
                    ,0xaf);
      uVar5 = 0xffffffff;
    }
  }
LAB_0010aca8:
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
                     (ulong)*(uint *)(lVar10 + 0x874),(ulong)*(uint *)(lVar10 + 0x870),
                     (ulong)*(uint *)(lVar10 + 0x86c));
    goto LAB_0010ae0c;
  case 1:
    uVar1 = *(uint *)(lVar10 + 0x890);
    uVar2 = *(uint *)(lVar10 + 0x894);
    __format = "div4_m=%d div4_s=%d div2_m=%d div2_s=%d div1_m=%d div1_s=%d\n";
    uVar3 = *(uint *)(lVar10 + 0x884);
    uVar4 = *(uint *)(lVar10 + 0x888);
    uVar5 = *(uint *)(lVar10 + 0x878);
    uVar6 = *(undefined4 *)(lVar10 + 0x87c);
    goto LAB_0010add0;
  case 2:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x624);
    break;
  case 3:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x8e4);
    break;
  case 4:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x62c);
    break;
  case 5:
    uVar1 = *(uint *)(lVar10 + 0x8ac);
    uVar2 = *(uint *)(lVar10 + 0x8b0);
    __format = "div4_s=%d div4_m=%d div2_s=%d div2_m=%d div1_s=%d div1_m=%d\n";
    uVar3 = *(uint *)(lVar10 + 0x8a4);
    uVar4 = *(uint *)(lVar10 + 0x8a8);
    uVar5 = *(uint *)(lVar10 + 0x89c);
    uVar6 = *(undefined4 *)(lVar10 + 0x8a0);
LAB_0010add0:
    iVar7 = snprintf(param_3,0x1000,__format,(ulong)uVar1,(ulong)uVar2,(ulong)uVar3,(ulong)uVar4,
                     (ulong)uVar5,uVar6);
    goto LAB_0010ae0c;
  case 6:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x8b4);
    break;
  case 7:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x8b8);
    break;
  case 8:
    uVar9 = (ulong)*(uint *)(lVar10 + 0x710);
    break;
  default:
    iVar7 = 0;
    goto LAB_0010ae0c;
  }
  iVar7 = snprintf(param_3,0x1000,"%d\n",uVar9);
LAB_0010ae0c:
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
    goto switchD_0010aea0_caseD_2;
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
                                 "mca_quick_charge_set_chg_enable",0x1186,local_80._4_4_);
        *(int *)(lVar7 + 0x86c) = local_80._4_4_;
        *(int *)(lVar7 + 0x870) = local_80._4_4_;
        *(int *)(lVar7 + 0x874) = local_80._4_4_;
        if (local_80._4_4_ != 0) {
          *(undefined4 *)(lVar7 + 0x5b4) = *(undefined4 *)(lVar7 + 0x2f8);
          break;
        }
        iVar1 = *(int *)(lVar7 + 0x5dc);
        *(undefined4 *)(lVar7 + 0x5b4) = 0;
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
        if (*(int *)(lVar5 + 0x86c) == local_80._4_4_) break;
        uVar2 = *(uint *)(lVar7 + 0x5b4);
        *(int *)(lVar5 + 0x86c) = local_80._4_4_;
        uVar3 = (uint)(1L << lVar4);
        if (local_80._4_4_ != 0) {
          *(uint *)(lVar7 + 0x5b4) = uVar2 | uVar3;
          break;
        }
        *(uint *)(lVar7 + 0x5b4) = uVar2 & (uVar3 ^ 0xffffffff);
        if (1L << lVar4 != (long)*(int *)(lVar7 + 0x604)) break;
        iVar1 = *(int *)(lVar7 + 0x5dc);
      }
      if (iVar1 == 1) {
        cancel_delayed_work_sync(lVar7 + 0x28);
        param_1 = mca_quick_charge_stop_charging(lVar7);
        if (*(int *)(lVar7 + 0x358) != 0) {
          mca_vote_override(*(undefined8 *)(lVar7 + 0x20),"pmic_temp_term",0,0);
          param_1 = mca_vote_override(*(undefined8 *)(lVar7 + 0x10),"pmic_temp_term",0,0);
        }
      }
    }
    else {
      param_1 = __mca_log_err("[mca_quick_charge]%s:%d unable to parse input:%s\n",
                              "mca_quick_charge_set_chg_enable",0x1181,param_3);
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
      *(undefined4 *)(lVar7 + lVar4 * 0xc + lVar5 * 4 + 0x878) = (undefined4)local_80;
    }
    break;
  case 3:
    sscanf(param_3,"%d",lVar7 + 0x8e4);
    *(undefined4 *)(lVar7 + 0x8e0) = *(undefined4 *)(lVar7 + 0x8e4);
    mca_strategy_func_process(0,0x35);
    param_1 = mca_strategy_func_process(1,0x35,*(undefined4 *)(lVar7 + 0x8e0));
    break;
  case 6:
    lVar7 = lVar7 + 0x8b4;
    goto LAB_0010b0c0;
  case 7:
    lVar7 = lVar7 + 0x8b8;
LAB_0010b0c0:
    uVar2 = sscanf(param_3,"%d",lVar7);
    param_1 = (ulong)uVar2;
  }
switchD_0010aea0_caseD_2:
  lVar7 = sp_el0;
  if (*(long *)(lVar7 + 0x620) == local_68) {
    return param_4;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(param_1);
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
  int iVar8;
  uint *puVar9;
  long lVar10;
  undefined1 uVar11;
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
  puVar9 = (uint *)mca_get_hwid_info();
  iVar6 = strategy_class_fg_ops_get_voltage(param_1 + 0x684);
  if (((iVar6 == 0) && (0 < *(int *)(param_1 + 0x24c))) &&
     (iVar6 = platform_fg_ops_get_volt(0,param_1 + 0x68c), iVar6 == 0)) {
    platform_fg_ops_get_volt(1,param_1 + 0x690);
  }
  iVar6 = strategy_class_fg_ops_get_current(param_1 + 0x694);
  if ((iVar6 == 0) &&
     ((*(int *)(param_1 + 0x24c) < 1 ||
      ((iVar6 = platform_fg_ops_get_curr(0,param_1 + 0x69c), iVar6 == 0 &&
       (iVar6 = platform_fg_ops_get_curr(1,param_1 + 0x6a0), iVar6 == 0)))))) {
    iVar6 = -*(int *)(param_1 + 0x694) / 1000;
    *(int *)(param_1 + 0x694) = iVar6;
    *(int *)(param_1 + 0x69c) = -*(int *)(param_1 + 0x69c) / 1000;
    *(int *)(param_1 + 0x6a0) = -*(int *)(param_1 + 0x6a0) / 1000;
    *(int *)(param_1 + 0x6a8) = iVar6;
  }
  if (*(char *)(param_1 + 0x30c) == '\0') {
    mca_quick_charge_update_ibus(param_1);
  }
  else {
    local_6c = 0;
    platform_class_cp_enable_adc(0,1);
    iVar6 = platform_class_cp_get_bus_current(0,&local_6c);
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 0x6b0) = local_6c;
    }
    else {
      *(int *)(param_1 + 0x5f4) = *(int *)(param_1 + 0x5f4) + 1;
    }
  }
  lVar16 = 0;
  iVar6 = 0;
  bVar1 = true;
  do {
    bVar13 = bVar1;
    lVar10 = param_1 + lVar16 * 8;
    piVar14 = *(int **)(lVar10 + 0x7c0);
    if (piVar14 == (int *)0x0) break;
    puVar2 = (undefined8 *)(lVar10 + 0x7c0);
    uVar4 = *piVar14 - 1;
    if ((int)uVar4 < 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *piVar14 << 1;
      piVar14 = (int *)(*(long *)(piVar14 + 4) + (ulong)uVar4 * 0xc + 8);
      lVar10 = (ulong)uVar4 + 1;
      do {
        iVar8 = piVar14[-2];
        if ((int)lVar10 == *(int *)*puVar2) {
          iVar8 = iVar8 - *(int *)(param_1 + 0x240);
        }
        iVar3 = *piVar14;
        if (iVar8 <= *(int *)(param_1 + lVar16 * 4 + 0x684)) {
          if (iVar3 < *(int *)(param_1 + lVar16 * 4 + 0x694)) {
            iVar7 = iVar7 + -1;
          }
          goto LAB_0010b42c;
        }
        piVar14 = piVar14 + -3;
        __mca_log_info("[mca_quick_charge]%s:%d cc_max_volatge %d cv_min_current %d stage %d",
                       "mca_quick_charge_select_stage",0x666,iVar8,iVar3,iVar6);
        lVar5 = lVar10 + -1;
        iVar7 = iVar7 + -2;
        bVar1 = 0 < lVar10;
        lVar10 = lVar5;
      } while (lVar5 != 0 && bVar1);
      iVar7 = 0;
    }
LAB_0010b42c:
    lVar10 = ktime_get_coarse_with_offset(1);
    lVar10 = lVar10 / 1000000000;
    platform_class_cp_get_charging_enabled(0,local_70);
    cVar12 = local_70[0];
    if (*(char *)(param_1 + 0x906) == '\0') {
      uVar11 = 0;
    }
    else {
      uVar11 = 1;
      if ((((*(int *)(param_1 + lVar16 * 4 + 0x6e8) < 2) && (local_70[0] != '\0')) &&
          ((cVar12 = '\x01', *(int *)(param_1 + 0x6f8) != 0 &&
           (((puVar9 != (uint *)0x0 && (*puVar9 < 0xc)) &&
            ((1 << (ulong)(*puVar9 & 0x1f) & 0x896U) != 0)))))) &&
         ((long)*(int *)(param_1 + 0x8ec) <= lVar10 - *(long *)(param_1 + 0x908))) {
        __mca_log_info("[mca_quick_charge]%s:%d max current duration too long, switch next stage\n",
                       "mca_quick_charge_select_stage",0x675,1);
        uVar11 = *(undefined1 *)(param_1 + 0x906);
        iVar7 = 2;
        cVar12 = local_70[0];
      }
    }
    __mca_log_info("[mca_quick_charge]%s:%d fastchg_temp_flag %d, stage %d, cp_en %d, time_now %d, time_start %d, time_diff %d\n"
                   ,"mca_quick_charge_select_stage",0x679,uVar11,iVar7,cVar12,lVar10,
                   *(long *)(param_1 + 0x908),lVar10 - *(long *)(param_1 + 0x908));
    iVar6 = mca_quick_charge_jump_stage(iVar7,*puVar2);
    iVar7 = strategy_class_fg_get_fastcharge();
    lVar16 = param_1 + lVar16 * 4;
    if (((*(int *)(lVar16 + 0x6e8) < iVar6) || (iVar7 != *(int *)(param_1 + 0x6f8))) ||
       (*(int *)(param_1 + 0x70c) != 0)) {
      *(undefined4 *)(param_1 + 0x70c) = 0;
      *(int *)(lVar16 + 0x6e8) = iVar6;
    }
    lVar16 = 1;
    bVar1 = false;
  } while (bVar13);
  if (*(int *)(param_1 + 0x914) != 0) {
    __mca_log_info("[mca_quick_charge]%s:%d get base and flip stage for ocp",
                   "mca_quick_charge_select_stage",0x684);
    piVar14 = *(int **)(param_1 + 2000);
    uVar4 = *piVar14 - 1;
    if (-1 < (int)uVar4) {
      iVar7 = *piVar14 << 1;
      piVar15 = (int *)(*(long *)(piVar14 + 4) + (ulong)uVar4 * 0xc + 8);
      lVar16 = (ulong)uVar4 + 1;
      do {
        piVar14 = *(int **)(param_1 + 2000);
        iVar8 = piVar15[-2];
        if ((int)lVar16 == *piVar14) {
          iVar8 = iVar8 - *(int *)(param_1 + 0x240);
        }
        iVar3 = *piVar15;
        if (iVar8 <= *(int *)(param_1 + 0x68c)) {
          if (iVar3 < *(int *)(param_1 + 0x69c)) {
            iVar7 = iVar7 + -1;
          }
          goto LAB_0010b62c;
        }
        piVar15 = piVar15 + -3;
        __mca_log_info("[mca_quick_charge]%s:%d cc_max_volatge %d cv_min_current %d stage %d",
                       "mca_quick_charge_select_stage",0x69a,iVar8,iVar3,iVar6);
        lVar10 = lVar16 + -1;
        iVar7 = iVar7 + -2;
        bVar1 = 0 < lVar16;
        lVar16 = lVar10;
      } while (lVar10 != 0 && bVar1);
      piVar14 = *(int **)(param_1 + 2000);
    }
    iVar7 = 0;
LAB_0010b62c:
    iVar6 = mca_quick_charge_jump_stage(iVar7,piVar14);
    iVar7 = strategy_class_fg_get_fastcharge();
    if (((*(int *)(param_1 + 0x6f0) < iVar6) || (iVar7 != *(int *)(param_1 + 0x6f8))) ||
       (iVar7 = *(int *)(param_1 + 0x6f0), *(int *)(param_1 + 0x704) != 0)) {
      *(int *)(param_1 + 0x6f0) = iVar6;
      *(undefined4 *)(param_1 + 0x704) = 0;
      iVar7 = iVar6;
    }
    __mca_log_info("[mca_quick_charge]%s:%d parall_cur_stage[%d] %d","mca_quick_charge_select_stage"
                   ,0x6a5,0,iVar7);
    piVar14 = *(int **)(param_1 + 0x7d8);
    uVar4 = *piVar14 - 1;
    if (-1 < (int)uVar4) {
      iVar7 = *piVar14 << 1;
      piVar15 = (int *)(*(long *)(piVar14 + 4) + (ulong)uVar4 * 0xc + 8);
      lVar16 = (ulong)uVar4 + 1;
      do {
        piVar14 = *(int **)(param_1 + 0x7d8);
        iVar8 = piVar15[-2];
        if ((int)lVar16 == *piVar14) {
          iVar8 = iVar8 - *(int *)(param_1 + 0x240);
        }
        iVar3 = *piVar15;
        if (iVar8 <= *(int *)(param_1 + 0x690)) {
          if (iVar3 < *(int *)(param_1 + 0x6a0)) {
            iVar7 = iVar7 + -1;
          }
          goto LAB_0010b710;
        }
        piVar15 = piVar15 + -3;
        __mca_log_info("[mca_quick_charge]%s:%d cc_max_volatge %d cv_min_current %d stage %d",
                       "mca_quick_charge_select_stage",0x69a,iVar8,iVar3,iVar6);
        lVar10 = lVar16 + -1;
        iVar7 = iVar7 + -2;
        bVar1 = 0 < lVar16;
        lVar16 = lVar10;
      } while (lVar10 != 0 && bVar1);
      piVar14 = *(int **)(param_1 + 0x7d8);
    }
    iVar7 = 0;
LAB_0010b710:
    iVar7 = mca_quick_charge_jump_stage(iVar7,piVar14);
    iVar8 = strategy_class_fg_get_fastcharge();
    iVar6 = *(int *)(param_1 + 0x6f4);
    if (((iVar6 < iVar7) || (iVar8 != *(int *)(param_1 + 0x6f8))) ||
       (*(int *)(param_1 + 0x708) != 0)) {
      *(int *)(param_1 + 0x6f4) = iVar7;
      *(undefined4 *)(param_1 + 0x708) = 0;
      iVar6 = iVar7;
    }
    __mca_log_info("[mca_quick_charge]%s:%d parall_cur_stage[%d] %d","mca_quick_charge_select_stage"
                   ,0x6a5,1,iVar6);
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
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int local_3c;
  long local_38;
  
  lVar3 = sp_el0;
  local_38 = *(long *)(lVar3 + 0x620);
  if ((*(int *)(param_1 + 0x250) == 1) && (*(char *)(param_1 + 0x30c) == '\0')) {
    __mca_log_debug("[mca_quick_charge]%s:%d cur_work_cp: %d\n","mca_quick_charge_change_path",0xc5e
                    ,*(undefined4 *)(param_1 + 0x60c));
    if (*(int *)(param_1 + 0x60c) == 2) {
      iVar5 = mca_quick_charge_update_ibus(param_1);
      if (((iVar5 == 0) &&
          (*(int *)(param_1 + 0x6b0) <= *(int *)(param_1 + 0x664) - *(int *)(param_1 + 0x670))) &&
         (iVar5 = *(int *)(param_1 + 0x6b4) + 1, *(int *)(param_1 + 0x6b4) = iVar5,
         *(int *)(param_1 + 0x8fc) < iVar5)) {
        bVar4 = **(int **)(param_1 + 0x6d0) == 0;
        bVar1 = !bVar4;
        platform_class_cp_set_charging_enable(bVar1,0);
        platform_class_cp_enable_adc(bVar1,0);
        *(uint *)(param_1 + 0x60c) = (uint)bVar4;
      }
    }
    else {
      iVar5 = mca_quick_charge_update_ibus(param_1);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x6b0);
        lVar3 = 0x664;
        if (*(int *)(param_1 + 0x610) != 0) {
          lVar3 = 0x668;
        }
        iVar7 = *(int *)(param_1 + lVar3);
        local_3c = iVar5;
        if (*(int *)(param_1 + 0x914) == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = strategy_class_fg_ops_get_soc();
          if (iVar6 < 0x3d) {
            iVar7 = *(int *)(param_1 + 0x664);
          }
        }
        __mca_log_info("[mca_quick_charge]%s:%d soc:%d, multi_ibus_th:%d, dual_cp_count:%d\n",
                       "mca_quick_charge_try2_multi_path",0xc34,iVar6,iVar7,
                       *(undefined4 *)(param_1 + 0x610));
        if (*(int *)(param_1 + 0x66c) + iVar7 <= iVar5) {
          uVar8 = (ulong)(*(int *)(param_1 + 0x60c) == 0);
          lVar3 = param_1 + uVar8 * 4;
          if (*(int *)(lVar3 + 0x5f4) < 5) {
            platform_class_cp_enable_adc(uVar8,1);
            iVar5 = platform_class_cp_set_mode(uVar8,*(undefined4 *)(param_1 + 0x608));
            if (iVar5 == 0) {
              platform_class_cp_set_charging_enable(uVar8,1);
              iVar5 = mca_quick_charge_msleep(500,param_1);
              if (iVar5 == 0) {
                iVar5 = platform_class_cp_get_bus_current(uVar8,&local_3c);
                if (iVar5 == 0) {
                  if (299 < local_3c) {
                    *(undefined4 *)(param_1 + 0x60c) = 2;
                    *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
                  }
                }
                else {
                  piVar2 = (int *)(lVar3 + 0x5f4);
                  *piVar2 = *piVar2 + 1;
                  platform_class_cp_set_charging_enable(uVar8,0);
                }
              }
            }
            else {
              __mca_log_err("[mca_quick_charge]%s:%d open path set cp mode fail\n",
                            "mca_quick_charge_try2_multi_path",0xc43);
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
  uint uVar3;
  long lVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined8 uVar11;
  int local_6c;
  long local_68;
  
  lVar4 = sp_el0;
  local_68 = *(long *)(lVar4 + 0x620);
  if (6 < *(uint *)(param_1 + 0x6b8)) {
                    // WARNING: Does not return
    pcVar5 = (code *)SoftwareBreakpoint(0x5512,0x10be84);
    (*pcVar5)();
  }
  iVar9 = *(int *)(param_1 + 0x684);
  iVar8 = *(int *)(param_1 + 0x6e8);
  iVar1 = **(int **)(param_1 + 0x7c0);
  iVar2 = *(int *)(param_1 + (ulong)*(uint *)(param_1 + 0x6b8) * 0x18 + 0x724);
  __mca_log_info("[mca_quick_charge]%s:%d volt_para_size: %d, cur_stage:%d, vbat: %d, adp_min_volt: %d"
                 ,"mca_check_cp_work_mode",0xac4,iVar1,iVar8,iVar9,iVar2);
  if (*(char *)(param_1 + 0x971) == '\0') {
    if (iVar1 * 2 + -2 <= iVar8) {
      *(undefined1 *)(param_1 + 0x971) = 1;
      goto LAB_0010bb30;
    }
    uVar6 = mca_get_cpmode_unrelated_fcc(param_1,1);
    uVar7 = mca_select_cp_work_mode_by_current(param_1,uVar6);
    uVar3 = *(uint *)(param_1 + 0x96c);
    if ((int)uVar3 < (int)uVar7) {
      __mca_log_info("[mca_quick_charge]%s:%d selected mode higher than default mode, use default mode\n"
                     ,"mca_check_cp_work_mode",0xad1);
      uVar7 = uVar3;
    }
    __mca_log_info("[mca_quick_charge]%s:%d mode_unrelated_fcc: %d, current mode: %d, select mode: %d\n"
                   ,"mca_check_cp_work_mode",0xad4,uVar6,*(undefined4 *)(param_1 + 0x968),uVar7);
    if ((*(char *)(param_1 + 0x970) == '\0') || (iVar9 <= iVar2)) {
      if (uVar7 == 0) {
        if (*(char *)(param_1 + 0x970) == '\0') {
          uVar7 = 0;
          goto LAB_0010bba4;
        }
        __mca_log_info("[mca_quick_charge]%s:%d vbat too low, won\'t use mode div1\n",
                       "mca_check_cp_work_mode",0xada);
        if (*(int *)(param_1 + 0x968) != 0) goto LAB_0010be18;
        uVar7 = *(uint *)(param_1 + 0x96c);
      }
      goto LAB_0010bb50;
    }
    *(undefined1 *)(param_1 + 0x970) = 0;
    if (uVar7 != 0) goto LAB_0010bb50;
LAB_0010bba4:
    if (uVar7 == *(uint *)(param_1 + 0x968)) goto LAB_0010be18;
    local_6c = 0;
    __mca_log_err("[mca_quick_charge]%s:%d stop charge\n","mca_cp_switch_mode_stop_charging",0xa67);
    platform_class_cp_set_charging_enable(0,0);
    platform_class_cp_set_charging_enable(1,0);
    cancel_delayed_work_sync(param_1 + 0x138);
    iVar9 = *(int *)(param_1 + 0x60c);
    if (iVar9 == 2) {
      platform_class_cp_set_default_fsw(0);
      iVar9 = 1;
    }
    platform_class_cp_set_default_fsw(iVar9);
    iVar9 = 10;
    *(undefined1 *)(param_1 + 0x369) = 1;
    *(undefined1 *)(param_1 + 0x911) = 0;
    *(undefined8 *)(param_1 + 0x7e8) = 0;
    *(undefined8 *)(param_1 + 0x7f0) = 0;
    *(undefined8 *)(param_1 + 0x7f8) = 0;
    *(undefined8 *)(param_1 + 0x800) = 0;
    *(undefined8 *)(param_1 + 0x808) = 0;
    *(undefined8 *)(param_1 + 0x810) = 0;
    *(undefined8 *)(param_1 + 0x818) = 0;
    *(undefined8 *)(param_1 + 0x820) = 0;
    *(undefined8 *)(param_1 + 0x828) = 0;
    *(undefined8 *)(param_1 + 0x830) = 0;
    *(undefined8 *)(param_1 + 0x838) = 0;
    *(undefined8 *)(param_1 + 0x840) = 0;
    do {
      platform_class_cp_get_bus_voltage(0,&local_6c);
      __mca_log_info("[mca_quick_charge]%s:%d avoid vusb_ovp. cp_vbus: %d\n",
                     "mca_cp_switch_mode_stop_charging",0xa7d,local_6c);
      if (local_6c < 12000) break;
      iVar8 = mca_quick_charge_req_adp_volt_and_cur(param_1);
      if (iVar8 != 0) {
        __mca_log_err("[mca_quick_charge]%s:%d stop req volt failed\n",
                      "mca_cp_switch_mode_stop_charging",0xa83);
      }
      platform_class_cp_get_bus_voltage(0,&local_6c);
      __mca_log_info("[mca_quick_charge]%s:%d avoid vusb_ovp. after request, cp_vbus: %d\n",
                     "mca_cp_switch_mode_stop_charging",0xa85,local_6c);
      if (local_6c < 12000) break;
      mca_quick_charge_msleep(100,param_1);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    iVar9 = *(int *)(param_1 + 0x60c);
    if (iVar9 == 2) {
      iVar9 = 1;
      platform_class_cp_set_mode(0,1);
    }
    platform_class_cp_set_mode(iVar9,1);
    platform_class_cp_enable_adc(0,0);
    platform_class_cp_enable_adc(1,0);
    *(int *)(param_1 + 0x604) = 1 << (ulong)(uVar7 & 0x1f);
    mca_quick_charge_update_work_mode_para(param_1);
    if ((*(int *)(param_1 + 0x530) != 0) &&
       (iVar9 = *(int *)(param_1 + 0x250), platform_class_cp_set_fsw(0,0x1e0), iVar9 == 1)) {
      platform_class_cp_set_fsw(1,0x1e0);
    }
    platform_class_cp_enable_busucp(*(undefined4 *)(param_1 + 0x60c),0);
    iVar9 = mca_quick_charge_open_path(param_1);
    platform_class_cp_enable_busucp(*(undefined4 *)(param_1 + 0x60c),1);
    if (iVar9 == 0) {
      *(undefined1 *)(param_1 + 0x369) = 0;
      *(undefined1 *)(param_1 + 0x910) = 0;
      if (*(int *)(param_1 + 0x530) != 0) {
        queue_delayed_work_on(0x20,_system_wq,param_1 + 0x138,0x4e2);
      }
      *(uint *)(param_1 + 0x968) = uVar7;
      goto LAB_0010be18;
    }
    *(int *)(param_1 + 0x5f0) = *(int *)(param_1 + 0x5f0) + 1;
    mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
    platform_class_cp_set_charging_enable(*(undefined4 *)(param_1 + 0x60c),0);
    *(undefined1 *)(param_1 + 0x369) = 1;
    mca_quick_charge_req_adp_volt_and_cur(param_1);
    __mca_log_err("[mca_quick_charge]%s:%d open path fail\n","mca_cp_switch_mode_start_charging",
                  0xaad);
    pcVar10 = "[ARCH-TF-CHARGER][mca_quick_charge]%s:%d mode switch start charging failed\n";
    uVar11 = 0xaee;
    *(undefined1 *)(param_1 + 0x854) = 1;
  }
  else {
LAB_0010bb30:
    uVar7 = *(uint *)(param_1 + 0x96c);
    __mca_log_info("[mca_quick_charge]%s:%d last charging stage, use default mode: %d\n",
                   "mca_check_cp_work_mode",0xacb,uVar7);
LAB_0010bb50:
    if (uVar7 < 3) goto LAB_0010bba4;
    pcVar10 = "[mca_quick_charge]%s:%d cp mode selected result abnormal!\n";
    uVar11 = 0xae3;
  }
  __mca_log_err(pcVar10,"mca_check_cp_work_mode",uVar11);
LAB_0010be18:
  lVar4 = sp_el0;
  if (*(long *)(lVar4 + 0x620) != local_68) {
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
  int iVar4;
  int iVar5;
  uint uVar6;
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
  if ((*(int *)(param_1 + 0x364) != 0) && (*(int *)(param_1 + 0x364) < *(int *)(param_1 + 0x8f0))) {
    __mca_log_info("[mca_quick_charge]%s:%d bypass curr %d is low, exit cp\n",
                   "mca_qc_quick_charge_regulation",0x96d);
    iVar15 = -1;
    goto LAB_0010bf80;
  }
  iVar15 = *(int *)(param_1 + 0x684);
  iVar4 = *(int *)(param_1 + 0x6a8);
  iVar5 = *(int *)(param_1 + 0x240);
  *(undefined4 *)(param_1 + 0x33c) = *(undefined4 *)(param_1 + 0x67c);
  local_6c = 0;
  platform_class_cp_enable_adc(0,1);
  uVar16 = platform_class_cp_get_bus_current(0,&local_6c);
  iVar9 = local_6c;
  if ((int)uVar16 == 0) {
    local_6c = 0;
    *(int *)(param_1 + 0x6b0) = iVar9;
    iVar14 = platform_class_cp_get_bus_voltage(uVar16,&local_6c);
    iVar10 = local_6c;
    if (iVar14 != 0) {
      iVar15 = *(int *)(param_1 + 0x5f4);
      pcVar17 = "[mca_quick_charge]%s:%d regulation qc get vbus failed\n";
      uVar16 = 0x90d;
      goto LAB_0010bf70;
    }
    *(int *)(param_1 + 0x6ac) = local_6c;
    __mca_log_info("[mca_quick_charge]%s:%d ibat: %d, ibus: %d, vbus:%d\n",
                   "mca_qc_get_vbus_change_trend",0x912,iVar4,iVar9,local_6c);
    uVar6 = *(uint *)(param_1 + 0x364);
    bVar11 = *(int *)(param_1 + 0x5d8) != 7;
    lVar3 = 0x318;
    if (bVar11) {
      lVar3 = 0x324;
    }
    uVar19 = *(uint *)(param_1 + lVar3);
    lVar3 = 0x31c;
    if (bVar11) {
      lVar3 = 800;
    }
    uVar7 = *(uint *)(param_1 + 0x5c0);
    iVar14 = *(int *)(param_1 + lVar3);
    uVar2 = uVar19;
    if ((int)uVar6 <= (int)uVar19) {
      uVar2 = uVar6;
    }
    if (uVar6 != 0) {
      uVar19 = uVar2;
    }
    if (0x5db < (int)uVar7) {
      uVar6 = uVar7;
      if ((int)uVar19 <= (int)uVar7) {
        uVar6 = uVar19;
      }
      iVar1 = (uVar7 >> 1) + 100;
      if (iVar14 <= iVar1) {
        iVar1 = iVar14;
      }
      __mca_log_info("[mca_quick_charge]%s:%d target_limit_fcc_ma: %d, target_limit_ibus_ma:%d, ibat_qc_max_ma: %d\n"
                     ,"mca_qc_get_vbus_change_trend",0x925,uVar6,iVar1,uVar19);
      iVar14 = iVar1;
      uVar19 = uVar6;
LAB_0010c078:
      bVar12 = iVar4 == mca_qc_get_vbus_change_trend_ibat_now_ma_before;
      bVar11 = mca_qc_get_vbus_change_trend_ibatt_count < 5;
      mca_qc_get_vbus_change_trend_ibatt_change = bVar12 && bVar11;
      if (bVar12 && bVar11) {
        mca_qc_get_vbus_change_trend_ibatt_count = mca_qc_get_vbus_change_trend_ibatt_count + 1;
      }
      else {
        mca_qc_get_vbus_change_trend_ibatt_count = 0;
        mca_qc_get_vbus_change_trend_ibat_now_ma_before = iVar4;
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
      if (*(int *)(param_1 + 0x5d8) == 8) {
        if ((*(int *)(param_1 + 0x314) < iVar10) || (iVar14 + -100 <= iVar9 || bVar13 && bVar8)) {
          bVar18 = false;
          if (!bVar13 || !bVar8) goto LAB_0010c1bc;
LAB_0010c1d0:
          if ((((int)(uVar19 + 0x32) < iVar4 & (mca_qc_get_vbus_change_trend_ibatt_change ^ 0xff))
               == 0) && (iVar9 <= iVar14 + 0x32)) goto LAB_0010c1f4;
        }
        else {
          bVar18 = false;
          if ((iVar15 < (*(int *)(param_1 + 0x33c) - iVar5) + -0x14 && (!bVar12 || !bVar11)) &&
             (iVar4 < (int)(uVar19 - 0x32))) {
            __mca_log_info("[mca_quick_charge]%s:%d QC3P5 D plus pluse sent\n",
                           "mca_qc_get_vbus_change_trend",0x957);
            bVar18 = true;
            if ((mca_qc_get_vbus_change_trend_vbatt_change & 1) != 0) goto LAB_0010c1d0;
          }
LAB_0010c1bc:
          if (iVar15 <= (*(int *)(param_1 + 0x33c) - iVar5) + -10) goto LAB_0010c1d0;
        }
        pcVar17 = "[mca_quick_charge]%s:%d QC3P5 D mius pluse sent\n";
        uVar16 = 0x95d;
LAB_0010c214:
        __mca_log_info(pcVar17,"mca_qc_get_vbus_change_trend",uVar16);
        uVar16 = 0x10;
      }
      else {
        if (*(int *)(param_1 + 0x5d8) != 7) goto LAB_0010bf7c;
        if ((iVar10 <= *(int *)(param_1 + 0x310)) && (iVar9 < iVar14 + -800 && (!bVar13 || !bVar8)))
        {
          bVar18 = false;
          if ((iVar15 < (*(int *)(param_1 + 0x33c) - iVar5) + -0x32 && (!bVar12 || !bVar11)) &&
             (iVar4 < (int)(uVar19 - 700))) {
            __mca_log_info("[mca_quick_charge]%s:%d QC3 D plus pluse sent\n",
                           "mca_qc_get_vbus_change_trend",0x945);
            bVar18 = true;
            if ((mca_qc_get_vbus_change_trend_vbatt_change & 1) != 0) goto LAB_0010c144;
          }
LAB_0010c130:
          if (iVar15 <= (*(int *)(param_1 + 0x33c) - iVar5) + -0xf) goto LAB_0010c144;
LAB_0010c164:
          mca_qc_get_vbus_change_trend_decrement_count =
               mca_qc_get_vbus_change_trend_decrement_count + 1;
          if (mca_qc_get_vbus_change_trend_decrement_count != 2) goto LAB_0010c1f4;
          mca_qc_get_vbus_change_trend_decrement_count = 0;
          pcVar17 = "[mca_quick_charge]%s:%d QC3 D mius pluse sent\n";
          uVar16 = 0x94e;
          goto LAB_0010c214;
        }
        bVar18 = false;
        if (!bVar13 || !bVar8) goto LAB_0010c130;
LAB_0010c144:
        if ((((int)uVar19 < iVar4 & (mca_qc_get_vbus_change_trend_ibatt_change ^ 0xff)) != 0) ||
           (iVar14 + 300 < iVar9)) goto LAB_0010c164;
LAB_0010c1f4:
        if (!bVar18) goto LAB_0010bf7c;
        uVar16 = 0x20;
      }
      __mca_log_info("[mca_quick_charge]%s:%d QC3/3+ set hvdcp cmd %d\n",
                     "mca_qc_quick_charge_regulation",0x97a,uVar16);
      iVar15 = protocol_class_qc_set_volt_cmd(0,uVar16);
      if (iVar15 != 0) {
        __mca_log_err("[mca_quick_charge]%s:%d QC3/3+ set pluse hvdcp cmd failed\n",
                      "mca_qc_quick_charge_regulation",0x97d);
      }
      goto LAB_0010bf80;
    }
    if (uVar7 == 0) goto LAB_0010c078;
  }
  else {
    iVar15 = *(int *)(param_1 + 0x5f4);
    pcVar17 = "[mca_quick_charge]%s:%d regulation qc get ibus failed\n";
    uVar16 = 0x905;
LAB_0010bf70:
    *(int *)(param_1 + 0x5f4) = iVar15 + 1;
    __mca_log_err(pcVar17,"mca_qc_get_vbus_change_trend",uVar16);
  }
LAB_0010bf7c:
  iVar15 = 0;
LAB_0010bf80:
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
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  char cVar15;
  bool bVar16;
  long lVar17;
  bool bVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  int *piVar22;
  int *piVar23;
  char *pcVar24;
  undefined8 uVar25;
  long lVar26;
  undefined4 *puVar27;
  ulong *puVar28;
  uint uVar29;
  int iVar30;
  ulong uVar31;
  ulong uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  undefined1 uVar37;
  int iVar38;
  undefined4 local_9c;
  undefined4 local_98;
  undefined8 local_94;
  int local_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  long local_70;
  
  lVar14 = sp_el0;
  local_70 = *(long *)(lVar14 + 0x620);
  uVar1 = *(uint *)(param_1 + 0x6e8);
  iVar2 = *(int *)(param_1 + 0x684);
  iVar3 = *(int *)(param_1 + 0x6a8);
  uVar35 = uVar1;
  if ((int)uVar1 < 0) {
    uVar35 = uVar1 + 1;
  }
  uVar4 = *(undefined4 *)
           (*(long *)(*(long *)(param_1 + 0x7c0) + 0x10) + (long)((int)uVar35 >> 1) * 0xc + 8);
  uVar21 = ktime_get_with_offset(1);
  lVar17 = mca_quick_charge_regulation_last_buck_time_ms;
  lVar14 = mca_quick_charge_regulation_last_boost_time_ms;
  local_9c = 0;
  iVar20 = **(int **)(param_1 + 0x7c0);
  piVar22 = (int *)mca_get_hwid_info();
  iVar19 = mca_quick_charge_update_ibus(param_1);
  if (iVar19 == 0) {
    iVar5 = *(int *)(param_1 + 0x6b0);
    mca_eu_pps_anti_disconnection_strategy(param_1);
    iVar34 = *(int *)(param_1 + 0x6e8);
    iVar6 = *(int *)(param_1 + 0x240);
    lVar26 = *(long *)(*(int **)(param_1 + 0x7c0) + 4);
    iVar19 = iVar34;
    if (iVar34 < 0) {
      iVar19 = iVar34 + 1;
    }
    iVar36 = *(int *)(param_1 + 0x67c) - iVar6;
    if (iVar36 < 0x1131) {
      iVar36 = *(int *)(param_1 + 0x67c);
    }
    uVar35 = *(uint *)(lVar26 + (long)(**(int **)(param_1 + 0x7c0) + -1) * 0xc + 8);
    iVar38 = 0;
    if (iVar36 <= *(int *)(param_1 + 0x684)) {
      iVar38 = mca_quick_charger_get_secure_cur_over_volt_count + 1;
    }
    iVar19 = *(int *)(lVar26 + (long)(iVar19 >> 1) * 0xc + 4);
    *(int *)(param_1 + 0x7e0) = iVar36;
    mca_quick_charger_get_secure_cur_over_volt_count = iVar38;
    if ((3 < iVar38) && (*(char *)(param_1 + 0x911) == '\0')) {
      mca_quick_charger_get_secure_cur_over_volt_count = 0;
      *(undefined1 *)(param_1 + 0x911) = 1;
      iVar36 = *(int *)(param_1 + 0x694);
      if (*(int *)(param_1 + 0x7e4) != 0) {
        iVar36 = *(int *)(param_1 + 0x7e4);
      }
      uVar29 = iVar36 - 1000U;
      if ((int)(iVar36 - 1000U) <= (int)uVar35) {
        uVar29 = uVar35;
      }
      *(uint *)(param_1 + 0x7e4) = uVar29;
      if ((int)uVar29 <= *(int *)(param_1 + 0x330)) {
        *(undefined1 *)(param_1 + 0x854) = 1;
      }
      __mca_log_info("[mca_quick_charge]%s:%d trigger over voltage secure_cur: %d, pps_taper_fcc_ma: %d\n"
                     ,"mca_quick_charger_get_secure_cur",0x899);
      iVar36 = *(int *)(param_1 + 0x7e0);
    }
    __mca_log_info("[mca_quick_charge]%s:%d max_vbatt:%d delta_fv:%d secure_cur:%d\n",
                   "mca_quick_charger_get_secure_cur",0x89d,iVar36,iVar6,
                   *(undefined4 *)(param_1 + 0x7e4));
    iVar6 = *(int *)(param_1 + 0x244);
    uVar29 = *(uint *)(param_1 + 0x7e4);
    __mca_log_info("[mca_quick_charge]%s:%d cur_stage %d cur_max %d delta_cur %d cur_work_cp %d\n",
                   "mca_quick_charge_select_max_ibat",0x8b0,iVar34,iVar19,iVar6,
                   *(undefined4 *)(param_1 + 0x60c));
    if (*(int *)(param_1 + 0x8d0) == 0) {
      uVar33 = iVar19 - iVar6;
    }
    else if (*(int *)(param_1 + 0x35c) == 0) {
      uVar33 = (iVar19 << 3) / 10;
    }
    else {
      __mca_log_info("[mca_quick_charge]%s:%d support_dtpt_ichg_dec:dtpt_ichg_dec %d\n",
                     "mca_quick_charge_select_max_ibat",0x8b3,iVar6);
      uVar33 = (iVar19 << 3) / 10 - iVar6;
    }
    bVar18 = *(int *)(param_1 + 0x60c) == 2;
    lVar26 = 0x65c;
    if (!bVar18) {
      lVar26 = 0x658;
    }
    uVar11 = *(uint *)(*(long *)(param_1 + 0x6c8) + (ulong)bVar18 * 4);
    uVar12 = *(uint *)(param_1 + lVar26);
    __mca_log_info("[mca_quick_charge]%s:%d cur_max %d secure_cur %d channel_cur %d thermal_cur %d bypass_curr %d\n"
                   ,"mca_quick_charge_select_max_ibat",0x8c5,uVar33,uVar29,uVar12,uVar11,
                   *(undefined4 *)(param_1 + 0x364));
    uVar7 = *(uint *)(param_1 + 0x648);
    uVar8 = uVar33;
    if ((int)uVar11 <= (int)uVar33) {
      uVar8 = uVar11;
    }
    if (uVar11 != 0) {
      uVar33 = uVar8;
    }
    uVar8 = uVar33;
    if ((int)uVar29 <= (int)uVar33) {
      uVar8 = uVar29;
    }
    if (uVar29 != 0) {
      uVar33 = uVar8;
    }
    uVar29 = uVar33;
    if ((int)uVar7 <= (int)uVar33) {
      uVar29 = uVar7;
    }
    if (uVar7 != 0) {
      uVar33 = uVar29;
    }
    if ((int)uVar12 <= (int)uVar33) {
      uVar33 = uVar12;
    }
    uVar29 = *(int *)(param_1 + 0x64c) * *(int *)(param_1 + 0x640);
    if ((int)*(uint *)(param_1 + 0x674) <= (int)uVar33) {
      uVar33 = *(uint *)(param_1 + 0x674);
    }
    if ((int)uVar29 <= (int)uVar33) {
      uVar33 = uVar29;
    }
    if ((*(int *)(param_1 + 0x914) != 0) || (*(int *)(param_1 + 0x918) != 0)) {
      uVar8 = *(uint *)(param_1 + 0x848);
      uVar29 = uVar33;
      if ((int)uVar8 <= (int)uVar33) {
        uVar29 = uVar8;
      }
      if (uVar8 != 0) {
        uVar33 = uVar29;
      }
    }
    uVar8 = *(uint *)(param_1 + 0x364);
    uVar29 = uVar33;
    if ((int)uVar8 <= (int)uVar33) {
      uVar29 = uVar8;
    }
    if (uVar8 != 0) {
      uVar33 = uVar29;
    }
    uVar29 = uVar33;
    if ((int)uVar33 <= (int)uVar35) {
      uVar29 = uVar35;
    }
    if (*(int *)(param_1 + 0x2fc) != 0) {
      uVar33 = uVar29;
    }
    if ((*(int *)(param_1 + 0x5d8) == 0xb) && (*(int *)(param_1 + 0x8dc) == 0)) {
      uVar35 = uVar33 - 200;
      uVar33 = 11000;
      if ((int)uVar35 < 0x2af9 || *(int *)(param_1 + 0x248) == 0) {
        uVar33 = uVar35;
      }
      if ((*(int *)(param_1 + 0x248) == 0) &&
         (uVar33 = uVar35, (int)*(uint *)(param_1 + 0x9ec) <= (int)uVar35)) {
        uVar33 = *(uint *)(param_1 + 0x9ec);
      }
    }
    if (*(int *)(param_1 + 0x914) != 0) {
      lVar26 = *(long *)(*(int **)(param_1 + 2000) + 4);
      if (lVar26 == 0) {
        iVar19 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x6f0);
        iVar34 = **(int **)(param_1 + 2000) + -1;
        if (iVar6 <= iVar34 * 2) {
          iVar34 = iVar6 + 2;
          if (-1 < iVar6 + 1) {
            iVar34 = iVar6 + 1;
          }
          iVar34 = iVar34 >> 1;
        }
        iVar19 = *(int *)(lVar26 + (long)iVar34 * 0xc + 4);
        __mca_log_err("[mca_quick_charge]%s:%d cur_base_stage:%d cur_volt_section:%d base_curr_max:%d\n"
                      ,"mca_quick_charger_get_base_curr",0x3a0,iVar6,iVar34,iVar19);
      }
      lVar26 = *(long *)(*(int **)(param_1 + 0x7d8) + 4);
      if (lVar26 == 0) {
        iVar34 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x6f4);
        iVar36 = *(int *)(param_1 + 0x690);
        iVar38 = *(int *)(param_1 + 0x5d0);
        iVar13 = **(int **)(param_1 + 0x7d8) + -1;
        iVar30 = iVar13;
        if (iVar6 <= iVar13 * 2) {
          iVar34 = iVar6 + 2;
          if (-1 < iVar6 + 1) {
            iVar34 = iVar6 + 1;
          }
          iVar30 = iVar34 >> 1;
        }
        uVar9 = *(undefined4 *)(param_1 + 0x6a0);
        iVar10 = *(int *)(lVar26 + (long)iVar30 * 0xc + 4);
        iVar34 = iVar10;
        if (iVar38 <= iVar10) {
          iVar34 = iVar38;
        }
        if (iVar38 != 0) {
          iVar10 = iVar34;
        }
        iVar34 = iVar10;
        if ((mca_quick_charger_set_flip_cur_last_flip_curr_max < iVar10) &&
           (iVar34 = mca_quick_charger_set_flip_cur_last_flip_curr_max,
           mca_quick_charger_set_flip_cur_last_flip_curr_max == -1 ||
           iVar36 <= *(int *)(lVar26 + (long)iVar13 * 0xc) + -0x1e)) {
          iVar34 = iVar10;
        }
        mca_quick_charger_set_flip_cur_last_flip_curr_max = iVar34;
        platform_class_loadsw_set_ibat_limit(0,iVar34);
        __mca_log_err("[mca_quick_charge]%s:%d last_flip_curr_max %d, thermal_flip_cur %d, flip_curr_max %d, cur_stage %d, cur_volt_section:%d, ibat_slave %d, vbat_slave %d\n"
                      ,"mca_quick_charger_set_flip_cur",0x3ee,
                      mca_quick_charger_set_flip_cur_last_flip_curr_max,iVar38,iVar34,iVar6,iVar30,
                      uVar9,iVar36);
      }
      uVar35 = iVar34 + iVar19;
      iVar34 = *(int *)(param_1 + 0x69c);
      uVar29 = uVar33;
      if ((int)uVar35 <= (int)uVar33) {
        uVar29 = uVar35;
      }
      if (uVar35 != 0) {
        uVar33 = uVar29;
      }
      iVar36 = iVar34 - iVar19;
      iVar6 = 0;
      if (iVar19 <= iVar34) {
        iVar6 = mca_quick_charger_get_base_limit_curr_over_curr_count + 1;
      }
      bVar16 = uVar33 != 0;
      bVar18 = (bVar16 && iVar6 != 1) && (uVar33 == 0 || 0 < iVar6);
      uVar35 = uVar33;
      if (bVar16 && 1 < iVar6) {
        if (iVar36 < 0x3e9) {
          if (500 < iVar36) {
            lVar26 = 1;
            goto LAB_0010c8d0;
          }
          if (300 < iVar36) {
            lVar26 = 2;
            goto LAB_0010c8d0;
          }
          if (100 < iVar36) {
            lVar26 = 3;
            goto LAB_0010c8d0;
          }
        }
        else {
          lVar26 = 0;
LAB_0010c8d0:
          uVar35 = uVar33 - (&DAT_00105a5c)[lVar26 * 2];
        }
        mca_quick_charger_get_base_limit_curr_over_curr_count = 0;
        mca_quick_charger_get_base_limit_curr_runSwOcp = bVar18;
        cVar15 = bVar18;
      }
      else {
        mca_quick_charger_get_base_limit_curr_over_curr_count = iVar6;
        cVar15 = mca_quick_charger_get_base_limit_curr_runSwOcp;
        if ((iVar34 < iVar19 + -0x96) &&
           (cVar15 = '\0', mca_quick_charger_get_base_limit_curr_runSwOcp != '\0')) {
          uVar35 = 0;
          mca_quick_charger_get_base_limit_curr_runSwOcp = bVar18;
          cVar15 = bVar18;
        }
      }
      uVar29 = uVar35 & ((int)uVar35 >> 0x1f ^ 0xffffffffU);
      __mca_log_err("[mca_quick_charge]%s:%d runSwOcp:%d base_ibat:%d base_vbat:%d base_curr_max:%d over_curr_count:%d cur_max:%d final_cur:%d\n"
                    ,"mca_quick_charger_get_base_limit_curr",0x3ca,cVar15,iVar34,
                    *(undefined4 *)(param_1 + 0x68c),iVar19,
                    mca_quick_charger_get_base_limit_curr_over_curr_count,uVar33,uVar29);
      uVar8 = uVar33;
      if ((int)uVar29 <= (int)uVar33) {
        uVar8 = uVar29;
      }
      if (0 < (int)uVar35) {
        uVar33 = uVar8;
      }
      __mca_log_info("[mca_quick_charge]%s:%d cur_max: %d\n","mca_quick_charge_select_max_ibat",
                     0x8eb,uVar33);
    }
    *(uint *)(param_1 + 0x924) = uVar33;
    if ((int)uVar33 < *(int *)(param_1 + 0x8f0)) {
      __mca_log_info("[mca_quick_charge]%s:%d cur_max too low, stop quick charging: %d <= %d\n",
                     "mca_quick_charge_regulation",0xb3d,uVar33);
      *(undefined1 *)(param_1 + 0x854) = 1;
    }
    uVar29 = *(uint *)(param_1 + 0x6e8);
    uVar35 = uVar29;
    if ((int)uVar29 < 0) {
      uVar35 = uVar29 + 1;
    }
    iVar19 = *(int *)(*(long *)(*(int **)(param_1 + 0x7c0) + 4) + (long)((int)uVar35 >> 1) * 0xc);
    if ((int)uVar35 >> 1 == **(int **)(param_1 + 0x7c0) + -1) {
      iVar34 = *(int *)(param_1 + 0x240);
      __mca_log_info("[mca_quick_charge]%s:%d vbatt_th %d delta_fv %d pps_taper_vol_hys:%d\n",
                     "mca_quick_charge_select_min_vbatt_th",0x98d,iVar19,iVar34,
                     *(undefined4 *)(param_1 + 0x348));
      uVar29 = *(uint *)(param_1 + 0x6e8);
      iVar19 = iVar19 - (iVar34 + *(int *)(param_1 + 0x348));
    }
    iVar6 = uVar33 - iVar3;
    uVar21 = uVar21 / 1000000;
    iVar34 = -iVar6;
    if (-1 < iVar6) {
      iVar34 = iVar6;
    }
    if ((iVar6 < 1) || ((uVar29 & 1) == 0)) {
      lVar26 = 0;
      do {
        iVar36 = *(int *)(param_1 + lVar26 + 0x36c);
        if (iVar36 == 0) break;
        if ((iVar36 == *(int *)(param_1 + 0x64c)) && (*(int *)(param_1 + lVar26 + 0x370) <= iVar34))
        {
          iVar36 = *(int *)(param_1 + lVar26 + 0x374);
          iVar34 = iVar36 * 0x14;
          if ((*(int *)(param_1 + 0x918) != 0) && ((*(int *)(param_1 + 0x6d8) == 1 && (4 < iVar36)))
             ) {
            iVar38 = 0;
            if (iVar36 != 0) {
              iVar38 = iVar34 / iVar36;
            }
            iVar34 = iVar38 << 2;
          }
          if (iVar34 != 0) goto LAB_0010ca18;
          break;
        }
        lVar26 = lVar26 + 0xc;
      } while (lVar26 != 0xc0);
    }
    iVar34 = 0x14;
LAB_0010ca18:
    uVar32 = uVar21 - lVar14;
    if ((*(int *)(param_1 + 0x5d8) == 0xc) && (uVar1 != iVar20 * 2 - 1U)) {
      if ((*(char *)(param_1 + 0x958) == '\0') || (iVar2 <= *(int *)(param_1 + 0x95c))) {
        if (*(int *)(param_1 + 0x714) == 0) {
          iVar36 = *(int *)(param_1 + 0x604);
          if (iVar36 == 4) {
            puVar27 = (undefined4 *)(param_1 + 0x2f4);
LAB_0010cd68:
            *(undefined4 *)(param_1 + 0x714) = *puVar27;
          }
          else {
            if (iVar36 == 2) {
              puVar27 = (undefined4 *)(param_1 + 0x2f0);
              goto LAB_0010cd68;
            }
            if (iVar36 == 1) {
              puVar27 = (undefined4 *)(param_1 + 0x2ec);
              goto LAB_0010cd68;
            }
          }
          __mca_log_info("[mca_quick_charge]%s:%d reset ibus_compensation\n",
                         "mca_quick_charge_regulation",0xb5b);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x714) = 0;
        __mca_log_info("[mca_quick_charge]%s:%d max_vbat_threshold %d, vbat %d\n",
                       "mca_quick_charge_regulation",0xb4b,*(int *)(param_1 + 0x95c),iVar2);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x714) = 0;
    }
    if ((uVar1 & 1) == 0) {
      iVar38 = *(int *)(param_1 + 0x64c);
      iVar36 = 0;
      if (iVar38 != 0) {
        iVar36 = (int)uVar33 / iVar38;
      }
      iVar13 = iVar5 - *(int *)(param_1 + 0x714);
      if (iVar36 < iVar13 || (int)uVar33 < iVar3) {
LAB_0010cbe4:
        iVar36 = -iVar34;
      }
      else {
        iVar36 = 0;
        iVar10 = uVar33 - *(int *)(param_1 + 0x654);
        iVar30 = 0;
        if (iVar38 != 0) {
          iVar30 = iVar10 / iVar38;
        }
        if (((iVar13 < iVar30) && (iVar3 < iVar10)) && (iVar38 = iVar19 - iVar2, iVar2 < iVar19)) {
          if (iVar19 + -10 <= iVar2) {
            iVar34 = 0x14;
          }
          iVar36 = iVar34;
          if ((*(int *)(param_1 + 0x360) != 0) &&
             (((*(int *)(param_1 + 0x914) != 0 && (iVar19 + -100 < iVar2)) ||
              (uVar1 == iVar20 * 2 - 2U)))) {
            iVar20 = iVar2 - mca_quick_charge_calculate_vstep_ex_last_vbat;
            if (iVar20 == 0 || iVar2 < mca_quick_charge_calculate_vstep_ex_last_vbat) {
LAB_0010cd54:
              iVar38 = 0x14;
LAB_0010cdb4:
              uVar31 = (ulong)mca_quick_charge_calculate_vstep_ex_stage;
              if (-1 < (int)mca_quick_charge_calculate_vstep_ex_stage) {
                iVar30 = *(int *)(param_1 + (ulong)mca_quick_charge_calculate_vstep_ex_stage * 0x18
                                 + 0x438);
                goto joined_r0x0010cdcc;
              }
            }
            else {
              iVar13 = -iVar20;
              if (-1 < iVar20) {
                iVar13 = iVar20;
              }
              if ((iVar38 <= *(int *)(param_1 + 0x430)) &&
                 (mca_quick_charge_calculate_vstep_ex_stage = 0, *(int *)(param_1 + 0x438) < iVar13)
                 ) {
                uVar31 = 0;
LAB_0010cda0:
                iVar38 = *(int *)(param_1 + uVar31 * 0x18 + 0x434) * 0x14;
                goto LAB_0010cdb4;
              }
              if (iVar38 <= *(int *)(param_1 + 0x448)) {
                uVar31 = 1;
                mca_quick_charge_calculate_vstep_ex_stage = 1;
                if (*(int *)(param_1 + 0x450) < iVar13) goto LAB_0010cda0;
              }
              if (iVar38 <= *(int *)(param_1 + 0x460)) {
                uVar31 = 2;
                mca_quick_charge_calculate_vstep_ex_stage = 2;
                if (*(int *)(param_1 + 0x468) < iVar13) goto LAB_0010cda0;
              }
              if (iVar38 <= *(int *)(param_1 + 0x478)) {
                uVar31 = 3;
                mca_quick_charge_calculate_vstep_ex_stage = 3;
                if (*(int *)(param_1 + 0x480) < iVar13) goto LAB_0010cda0;
              }
              if (iVar38 <= *(int *)(param_1 + 0x490)) {
                uVar31 = 4;
                mca_quick_charge_calculate_vstep_ex_stage = 4;
                if (*(int *)(param_1 + 0x498) < iVar13) goto LAB_0010cda0;
              }
              if (iVar38 <= *(int *)(param_1 + 0x4a8)) {
                uVar31 = 5;
                mca_quick_charge_calculate_vstep_ex_stage = 5;
                if (*(int *)(param_1 + 0x4b0) < iVar13) goto LAB_0010cda0;
              }
              if (iVar38 <= *(int *)(param_1 + 0x4c0)) {
                uVar31 = 6;
                mca_quick_charge_calculate_vstep_ex_stage = 6;
                if (*(int *)(param_1 + 0x4c8) < iVar13) goto LAB_0010cda0;
              }
              if (*(int *)(param_1 + 0x4d8) < iVar38) goto LAB_0010cd54;
              uVar31 = 7;
              mca_quick_charge_calculate_vstep_ex_stage = 7;
              iVar30 = *(int *)(param_1 + 0x4e0);
              if (iVar30 < iVar13) goto LAB_0010cda0;
              iVar38 = 0x14;
joined_r0x0010cdcc:
              if ((iVar20 < iVar30) && (uVar32 < *(ulong *)(param_1 + uVar31 * 0x18 + 0x440))) {
                __mca_log_info("[mca_quick_charge]%s:%d vbat change too small (%d < %d) within %llu ms (threshold: %llu ms), stopping boost\n"
                               ,"mca_quick_charge_calculate_vstep_ex",0xb14,iVar20,iVar30,uVar32);
                iVar38 = 0;
              }
            }
            mca_quick_charge_calculate_vstep_ex_last_vbat = iVar2;
            __mca_log_info("[mca_quick_charge]%s:%d Returning final_vstep: %d\n",
                           "mca_quick_charge_calculate_vstep_ex",0xb1b,iVar38);
            if (iVar38 <= iVar34) {
              iVar36 = iVar38;
            }
          }
        }
      }
    }
    else {
      iVar36 = iVar19 - iVar2;
      if (iVar36 == 0 || iVar19 < iVar2) {
        iVar20 = -iVar36;
        if (-1 < iVar36) {
          iVar20 = iVar36;
        }
        if (*(int *)(param_1 + 0x64c) * iVar20 < 0x14) {
          iVar36 = -0x14;
        }
        else {
          iVar36 = *(int *)(param_1 + 0x64c) * iVar36;
          if (iVar36 < -99) {
            iVar36 = -100;
          }
        }
      }
      else {
        iVar20 = *(int *)(param_1 + 0x64c);
        iVar36 = 0;
        if (iVar20 != 0) {
          iVar36 = (int)uVar33 / iVar20;
        }
        iVar38 = iVar5 - *(int *)(param_1 + 0x714);
        if ((iVar36 < iVar38) || ((int)uVar33 < iVar3)) goto LAB_0010cbe4;
        iVar30 = uVar33 - *(int *)(param_1 + 0x654);
        iVar13 = 0;
        if (iVar20 != 0) {
          iVar13 = iVar30 / iVar20;
        }
        iVar36 = iVar34;
        if (iVar30 <= iVar3 || iVar13 <= iVar38) {
          iVar36 = 0;
        }
      }
    }
    uVar31 = uVar21 - lVar17;
    if (*(char *)(param_1 + 0x910) != '\0') {
      if (((iVar36 == 0x14) && (uVar32 < 2000)) || ((iVar36 == 0x14 && (uVar31 < 1000)))) {
        iVar20 = 0;
      }
      else {
        iVar20 = 0;
        if (999 < uVar31 || iVar36 != -0x14) {
          iVar20 = iVar36;
        }
      }
      iVar36 = iVar20;
      if ((((piVar22 != (int *)0x0) && (piVar22[1] == 1)) && (*piVar22 == 7)) &&
         ((0x4f < iVar36 && (uVar32 < 2000)))) {
        __mca_log_err("[mca_quick_charge]%s:%d final_vstep >= 80, boost_time_diff_ms < 2000, set final_vstep = 0\n"
                      ,"mca_quick_charge_regulation",0xb88);
        iVar36 = 0;
      }
    }
    if (*(int *)(param_1 + 0x268) != 0) {
      if (*(int *)(param_1 + 0x900) < (int)uVar33) {
        if ((*(char *)(param_1 + 0x905) != '\0') && (*(char *)(param_1 + 0x904) != '\0'))
        goto LAB_0010cf98;
        piVar23 = (int *)mca_get_hwid_info();
        if (piVar23 == (int *)0x0) {
          __mca_log_err("[mca_quick_charge]%s:%d get hwid info failed\n",
                        "mca_quick_charge_is_en_buck_hwid",0xa51);
          goto LAB_0010cf64;
        }
        if (*piVar23 == 3) {
          iVar20 = piVar23[7];
          if (0xfffff < iVar20) {
            if ((iVar20 - 0x100000U < 2) || (iVar20 == 0x110000)) goto LAB_0010cf64;
            goto LAB_0010cf70;
          }
          if (((3 < iVar20 - 0x10000U) || (iVar20 - 0x10000U == 1)) && (iVar20 != 1))
          goto LAB_0010cf70;
LAB_0010cf64:
          if (*piVar22 == 0xb) goto LAB_0010cf70;
          iVar20 = *(int *)(param_1 + 0x278) + -500;
          iVar34 = *(int *)(param_1 + 0x27c) + -2000;
        }
        else {
LAB_0010cf70:
          iVar20 = *(int *)(param_1 + 0x278);
          iVar34 = *(int *)(param_1 + 0x27c);
        }
        uVar25 = 1;
      }
      else {
        iVar20 = 0;
        iVar34 = 0;
        uVar25 = 0;
      }
      strategy_quickchg_enable_buck_charging(param_1,iVar20,iVar34,uVar25);
    }
LAB_0010cf98:
    if (*(int *)(param_1 + 0x914) != 0) {
      uStack_88 = 0;
      iStack_84 = 0;
      iStack_80 = 0;
      uStack_7c = 0;
      local_78 = 0;
      local_8c = 0;
      platform_class_cp_get_bus_current(0,&iStack_80);
      uVar37 = 1;
      platform_class_cp_get_bus_current(1,(ulong)&iStack_80 | 4);
      platform_class_buckchg_ops_get_bus_curr(0,&iStack_84);
      platform_class_buckchg_ops_get_aicl_status(0,&uStack_88);
      iVar20 = mca_get_effective_result(*(undefined8 *)(param_1 + 0x228));
      platform_class_buckchg_ops_get_pack_vbat(0,&local_8c);
      if (local_8c < iVar20 + -0x1e) {
        uVar37 = *(undefined1 *)(param_1 + 0x920);
      }
      else {
        *(undefined1 *)(param_1 + 0x920) = 1;
      }
      __mca_log_info("[mca_quick_charge]%s:%d ibus_buck :%d, aicl_status :%d, master_ibus :%d, slave_ibus :%d, vterm :%d, pvbat :%d, stop_pmic: %d\n"
                     ,"strategy_quickchg_open_buck_charging",0x9c7,iStack_84,uStack_88,iStack_80,
                     uStack_7c,iVar20,local_8c,uVar37);
      if (((*(int *)(param_1 + 0x5d8) == 0xc) && (*(int *)(param_1 + 0x60c) == 2)) &&
         (*(char *)(param_1 + 0x920) == '\0')) {
        if ((int)uVar33 < 0x2af9) {
          if (8000 < (int)uVar33) {
            iVar20 = *(int *)(param_1 + 0x6b0);
            goto LAB_0010d5b0;
          }
          if (5000 < (int)uVar33) {
            iVar20 = *(int *)(param_1 + 0x6b0);
            goto LAB_0010d5e8;
          }
LAB_0010d5f8:
          uVar35 = 400;
        }
        else {
          iVar20 = *(int *)(param_1 + 0x6b0);
          if (iVar20 < 0x1451) {
LAB_0010d5b0:
            if (iVar20 < 0x1069) {
LAB_0010d5e8:
              if (iVar20 < 0xa8d) goto LAB_0010d5f8;
              uVar35 = 1000;
            }
            else {
              uVar35 = 2000;
            }
          }
          else {
            uVar35 = 3000;
          }
        }
        if ((iVar3 < (int)uVar33) && (uVar35 != *(uint *)(param_1 + 0x91c))) {
          iVar20 = (uVar35 >> 1) + 300;
          *(uint *)(param_1 + 0x91c) = uVar35;
          mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
          mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",1,iVar20);
          mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",1,uVar35);
          platform_class_buckchg_ops_set_restart_aicl(0,1);
          __mca_log_err("[mca_quick_charge]%s:%d enable buck parallel charging, pmih_fcc :%d, pmih_icl :%d\n"
                        ,"strategy_quickchg_open_buck_charging",0x9db,uVar35,iVar20);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x91c) = 0;
        mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",1,1);
        mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",0,0);
        mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",0,0);
      }
    }
    if (*(int *)(param_1 + 0x99c) != 0) {
      local_8c = 0;
      uStack_88 = 0;
      local_94 = 0;
      iVar20 = strategy_class_fg_get_fastcharge();
      local_98 = 0;
      if (iVar20 == 0) {
        if (((int)uVar33 < 9000) || (*(int *)(param_1 + 0x5d8) != 0xb)) {
          mca_vote_override(*(undefined8 *)(param_1 + 0x20),"single_cp_pmic",0,0);
          *(undefined4 *)(param_1 + 0x9d0) = 0;
          *(undefined4 *)(param_1 + 0x9d8) = 0;
          goto LAB_0010d490;
        }
        platform_class_cp_get_bus_current(0,&local_8c);
        platform_class_buckchg_ops_get_bus_curr(0,&uStack_88);
        platform_class_buckchg_ops_get_pack_vbat(0,&local_94);
        platform_class_buckchg_ops_get_chg_status(0,&local_98);
        strategy_class_fg_ops_get_voltage((long)&local_94 + 4);
        __mca_log_info("[mca_quick_charge]%s:%d ffc_flag :%d\n",
                       "strategy_quickchg_pmic_single_cp_charging",0xa1f,0);
      }
      else {
        platform_class_cp_get_bus_current(0,&local_8c);
        platform_class_buckchg_ops_get_bus_curr(0,&uStack_88);
        platform_class_buckchg_ops_get_pack_vbat(0,&local_94);
        platform_class_buckchg_ops_get_chg_status(0,&local_98);
        strategy_class_fg_ops_get_voltage((long)&local_94 + 4);
        __mca_log_info("[mca_quick_charge]%s:%d ffc_flag :%d\n",
                       "strategy_quickchg_pmic_single_cp_charging",0xa1f,iVar20);
        iStack_84 = 0;
        iStack_80 = 0;
        mca_strategy_func_get_status(7,0x10,&iStack_84);
        platform_class_buckchg_ops_get_pack_vbat(0,&iStack_80);
        iVar20 = iStack_84 - *(int *)(param_1 + 0x240);
        iVar34 = *(int *)(param_1 + 0x9d0);
        if (*(int *)(param_1 + 0x9d0) != iVar20) {
          *(int *)(param_1 + 0x9d8) = iVar20;
          *(int *)(param_1 + 0x9d0) = iVar20;
          iVar34 = iVar20;
        }
        __mca_log_info("[mca_quick_charge]%s:%d ffc_vterm :%d, final_vterm :%d\n",
                       "strategy_quickchg_adjust_vterm",0x9f3,iStack_84,iVar34);
        iVar20 = *(int *)(param_1 + 0x9dc) + 1;
        *(int *)(param_1 + 0x9dc) = iVar20;
        if ((4 < iVar20) && (*(int *)(param_1 + 0x9d0) < iStack_80)) {
          iVar34 = *(int *)(param_1 + 0x9d8);
          uVar35 = (*(int *)(param_1 + 0x304) + iVar34) - iStack_80;
          iVar20 = iVar34 + -5;
          if (uVar35 < 0x24) {
            iVar20 = iVar34;
          }
          iVar34 = iVar34 + 10;
          if (0x18 < (int)uVar35) {
            iVar34 = iVar20;
          }
          *(int *)(param_1 + 0x9d4) = iVar34;
          __mca_log_info("[mca_quick_charge]%s:%d actual_vterm :%d, override_vterm :%d, last_override_vterm :%d, pvbat :%d\n"
                         ,"strategy_quickchg_adjust_vterm",0x9ff);
          if (*(int *)(param_1 + 0x9d4) != *(int *)(param_1 + 0x9d8)) {
            mca_vote_override(*(undefined8 *)(param_1 + 0x20),"single_cp_pmic",1);
            *(undefined4 *)(param_1 + 0x9d8) = *(undefined4 *)(param_1 + 0x9d4);
          }
          *(undefined4 *)(param_1 + 0x9dc) = 0;
        }
      }
      __mca_log_info("[mca_quick_charge]%s:%d ibus :%d, ibus_buck :%d, ibus_cp :%d, curr_vbat :%d, pvbat :%d, pmic_chg_status :%d\n"
                     ,"strategy_quickchg_pmic_single_cp_charging",0xa24,
                     *(undefined4 *)(param_1 + 0x6b0),uStack_88,local_8c,local_94._4_4_,
                     local_94 & 0xffffffff,local_98);
      if ((local_94._4_4_ < *(int *)(param_1 + 0x9c8)) && (*(char *)(param_1 + 0x9cc) == '\0')) {
        if ((*(int *)(param_1 + 0x9a0) < (int)uVar33) &&
           (*(int *)(param_1 + 0x9ac) < *(int *)(param_1 + 0x6b0))) {
          piVar22 = (int *)(param_1 + 0x9b8);
        }
        else if ((*(int *)(param_1 + 0x9a4) < (int)uVar33) &&
                (*(int *)(param_1 + 0x9b0) < *(int *)(param_1 + 0x6b0))) {
          piVar22 = (int *)(param_1 + 0x9bc);
        }
        else if ((*(int *)(param_1 + 0x9a8) < (int)uVar33) &&
                (*(int *)(param_1 + 0x9b4) < *(int *)(param_1 + 0x6b0))) {
          piVar22 = (int *)(param_1 + 0x9c0);
        }
        else {
          piVar22 = (int *)(param_1 + 0x9c4);
        }
        iVar20 = *piVar22;
        if (iVar20 != *(int *)(param_1 + 0x91c)) {
          iVar34 = iVar20;
          if (iVar20 < 0) {
            iVar34 = iVar20 + 1;
          }
          iVar34 = iVar34 >> 1;
          *(int *)(param_1 + 0x91c) = iVar20;
          iVar38 = iVar34;
          if (iVar20 != *(int *)(param_1 + 0x9c4)) {
            iVar38 = iVar34 + 500;
          }
          mca_vote(iVar34,*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
          mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",1,iVar38);
          mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",1,iVar20);
          platform_class_buckchg_ops_set_restart_aicl(0,1);
          __mca_log_err("[mca_quick_charge]%s:%d enable cp and buck charging, pmih_fcc :%d, pmih_icl :%d\n"
                        ,"strategy_quickchg_pmic_single_cp_charging",0xa3b,iVar20,iVar38);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x9cc) = 1;
        *(undefined4 *)(param_1 + 0x91c) = 0;
        mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",1,1);
        mca_vote_override(*(undefined8 *)(param_1 + 0x10),"icl_limit",0,0);
        mca_vote_override(*(undefined8 *)(param_1 + 0x18),"fcc_limit",0,0);
      }
    }
LAB_0010d490:
    if (iVar36 < 1) {
      if (iVar36 < 0) {
        *(undefined1 *)(param_1 + 0x910) = 1;
        puVar28 = (ulong *)&mca_quick_charge_regulation_last_buck_time_ms;
        goto LAB_0010d4a0;
      }
    }
    else {
      puVar28 = (ulong *)&mca_quick_charge_regulation_last_boost_time_ms;
LAB_0010d4a0:
      *puVar28 = uVar21;
    }
    *(undefined4 *)(param_1 + 0x634) = *(undefined4 *)(param_1 + 0x640);
    *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + iVar36;
    platform_class_cp_get_bus_voltage(0,&local_9c);
    __mca_log_info("[mca_quick_charge]%s:%d cur_stage[%d]: adp_volt: %d/%d, ibat: %d/%d/%d/%d, vbat: %d/%d, ibus: %d/%d, time_diff: %llu/%llu, final_vstep: %d\n"
                   ,"mca_quick_charge_regulation",0xbaf,uVar1,*(undefined4 *)(param_1 + 0x630),
                   local_9c,uVar33,uVar4,iVar3,iVar6,iVar19,iVar2,iVar5,
                   *(undefined4 *)(param_1 + 0x714),uVar32,uVar31,iVar36);
    uVar25 = mca_quick_charge_req_adp_volt_and_cur(param_1);
    if ((int)uVar25 == 0) goto LAB_0010d554;
    pcVar24 = "[mca_quick_charge]%s:%d regulation req adp volt failed\n";
    uVar25 = 0xbb2;
  }
  else {
    pcVar24 = "[mca_quick_charge]%s:%d regulation get ibus failed\n";
    uVar25 = 0xb34;
  }
  __mca_log_err(pcVar24,"mca_quick_charge_regulation",uVar25);
  uVar25 = 0xffffffff;
LAB_0010d554:
  lVar14 = sp_el0;
  if (*(long *)(lVar14 + 0x620) == local_70) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar25);
}



int mca_quick_charge_can_tbat_do_charge(long param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  int *piVar12;
  int local_50;
  int iStack_4c;
  long local_48;
  
  lVar2 = sp_el0;
  local_48 = *(long *)(lVar2 + 0x620);
  local_50 = 0;
  iStack_4c = 0;
  piVar5 = (int *)mca_get_hwid_info();
  if (((param_2 & 1) != 0) && (*(int *)(param_1 + 0x5d8) == 0xc)) {
    *(undefined1 *)(param_1 + 0x856) = 0;
    __mca_log_info("[mca_quick_charge]%s:%d PD VERIFY SUCCESS\n",
                   "mca_quick_charge_can_tbat_do_charge",0x400);
  }
  iVar4 = strategy_class_fg_ops_get_temperature(&iStack_4c);
  if (iVar4 != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d get %d batt temp fail\n",
                  "mca_quick_charge_can_tbat_do_charge",0x405,0);
    goto LAB_0010dc90;
  }
  iStack_4c = iStack_4c / 10;
  __mca_log_info("[mca_quick_charge]%s:%d temp=%d\n","mca_quick_charge_can_tbat_do_charge",0x409);
  uVar1 = *(uint *)(param_1 + 0x4f0);
  uVar10 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    uVar10 = 0;
    bVar3 = false;
    piVar12 = (int *)0x0;
    iVar4 = *(int *)(param_1 + 0x918);
  }
  else {
    piVar11 = *(int **)(param_1 + 0x4f8);
    piVar12 = piVar11 + (ulong)(uVar1 - 1) * 0x14;
    uVar9 = 0;
    bVar3 = true;
    do {
      if ((*piVar11 <= iStack_4c) && (iStack_4c < piVar11[1])) {
        uVar10 = uVar9 & 0xffffffff;
        iVar4 = *(int *)(param_1 + 0x918);
        piVar12 = piVar11;
        goto joined_r0x0010d7e0;
      }
      uVar9 = uVar9 + 1;
      piVar11 = piVar11 + 0x14;
      bVar3 = uVar9 < uVar10;
    } while (uVar10 != uVar9);
    iVar4 = *(int *)(param_1 + 0x918);
  }
joined_r0x0010d7e0:
  if (iVar4 != 0) {
    iVar4 = strategy_class_fg_ops_get_current(param_1 + 0x694);
    if ((iVar4 == 0) &&
       ((*(int *)(param_1 + 0x24c) < 1 ||
        ((iVar4 = platform_fg_ops_get_curr(0,param_1 + 0x69c), iVar4 == 0 &&
         (iVar4 = platform_fg_ops_get_curr(1,param_1 + 0x6a0), iVar4 == 0)))))) {
      iVar4 = -*(int *)(param_1 + 0x694) / 1000;
      *(int *)(param_1 + 0x694) = iVar4;
      *(int *)(param_1 + 0x69c) = -*(int *)(param_1 + 0x69c) / 1000;
      *(int *)(param_1 + 0x6a0) = -*(int *)(param_1 + 0x6a0) / 1000;
      *(int *)(param_1 + 0x6a8) = iVar4;
    }
    if ((0x2f < iStack_4c) && (piVar12[4] < *(int *)(param_1 + 0x6a8))) {
      __mca_log_err("[mca_quick_charge]%s:%d High temperature, high battery current - CP reset\n",
                    "mca_quick_charge_can_tbat_do_charge",0x415);
      iVar4 = -1;
      goto LAB_0010dc90;
    }
  }
  if (!bVar3) {
    __mca_log_err("[mca_quick_charge]%s:%d %d can not find temp_para\n",
                  "mca_quick_charge_can_tbat_do_charge",0x41b,0);
    iVar4 = -1;
    goto LAB_0010dc90;
  }
  __mca_log_info("[mca_quick_charge]%s:%d temp_para_index new %d, old %d\n",
                 "mca_quick_charge_can_tbat_do_charge",0x41f,uVar10,*(undefined4 *)(param_1 + 0x6d8)
                );
  strategy_class_fg_ops_get_voltage(&local_50);
  __mca_log_info("[mca_quick_charge]%s:%d vbat=%d\n","mca_quick_charge_can_tbat_do_charge",0x421,
                 local_50);
  iVar4 = (int)uVar10;
  if ((piVar12[4] == 0) ||
     (((*(char *)(param_1 + 0x9f0) != '\0' && (*(int *)(param_1 + 0x4f0) + -2 <= iVar4)) &&
      (0xfdc < local_50)))) {
    __mca_log_info("[mca_quick_charge]%s:%d %d temp is out of range\n",
                   "mca_quick_charge_can_tbat_do_charge",0x425,0);
    __mca_log_info("[mca_quick_charge]%s:%d max_current is 0 or avoid over voltage, should set fast charge to false\n"
                   ,"mca_quick_charge_can_tbat_do_charge",0x426);
    *(undefined4 *)(param_1 + 0x6f8) = 0;
    strategy_class_fg_set_fastcharge(0);
    if ((param_2 & 1) == 0) {
      if (*(int *)(param_1 + 0x6d8) < iVar4) {
        *(undefined4 *)(param_1 + 0x5e4) = 1;
      }
      if (iVar4 < *(int *)(param_1 + 0x6d8)) {
        iVar4 = -1;
        *(undefined4 *)(param_1 + 0x5e4) = 2;
        goto LAB_0010dc90;
      }
    }
LAB_0010db64:
    iVar4 = -1;
    goto LAB_0010dc90;
  }
  if ((param_2 & 1) == 0) {
    iVar8 = *(int *)(param_1 + 0x6d8);
    if ((iVar4 != iVar8) && (*(int *)(param_1 + 0x674) != 0)) {
      if (iVar8 < iVar4) {
        if (piVar12[2] + *piVar12 < iStack_4c) goto LAB_0010da9c;
        __mca_log_info("[mca_quick_charge]%s:%d temperature not low enough, zone not change\n",
                       "mca_quick_charge_can_tbat_do_charge",0x452);
      }
      else {
        if ((iVar8 <= iVar4) || (iStack_4c < piVar12[1] - piVar12[3])) goto LAB_0010da9c;
        __mca_log_info("[mca_quick_charge]%s:%d temperature not high enough, zone not change\n",
                       "mca_quick_charge_can_tbat_do_charge",0x457);
      }
    }
LAB_0010dc8c:
    iVar4 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x5e4) == 2) {
      if (piVar12[2] + *piVar12 < iStack_4c) goto LAB_0010da98;
      pcVar6 = "[mca_quick_charge]%s:%d hys low not satisfied\n";
      uVar7 = 0x441;
    }
    else {
      if ((*(int *)(param_1 + 0x5e4) != 1) || (iStack_4c < piVar12[1] - piVar12[3])) {
LAB_0010da98:
        *(undefined4 *)(param_1 + 0x5e4) = 0;
LAB_0010da9c:
        *(int *)(param_1 + 0x6d8) = iVar4;
        *(undefined4 *)(param_1 + 0x70c) = 1;
        *(int *)(param_1 + 0x674) = piVar12[4];
        if (((*(int *)(param_1 + 0x5d8) == 0xc) &&
            (*(int *)(*(long *)(param_1 + 0x4f8) + (long)iVar4 * 0x50 + 0x38) != 0)) &&
           (*(char *)(param_1 + 0x98d) == '\0')) {
          __mca_log_info("[mca_quick_charge]%s:%d select ffc volt para\n",
                         "mca_quick_charge_can_tbat_do_charge",0x462);
          *(undefined4 *)(param_1 + 0x6f8) = 1;
          iVar8 = piVar12[6];
          *(int *)(param_1 + 0x67c) = iVar8;
          *(long *)(param_1 + 0x7c0) = *(long *)(param_1 + 0x4f8) + (long)iVar4 * 0x50 + 0x38;
        }
        else {
          if (*(int *)(*(long *)(param_1 + 0x4f8) + (long)iVar4 * 0x50 + 0x20) == 0) {
            __mca_log_info("[mca_quick_charge]%s:%d no volt para\n",
                           "mca_quick_charge_can_tbat_do_charge",0x46e);
            *(undefined4 *)(param_1 + 0x6f8) = 0;
            if (*(char *)(param_1 + 0x98d) != '\0') {
              *(undefined1 *)(param_1 + 0x98d) = 0;
              iVar4 = -1;
              goto LAB_0010dc90;
            }
            goto LAB_0010db64;
          }
          __mca_log_info("[mca_quick_charge]%s:%d select normal volt para\n",
                         "mca_quick_charge_can_tbat_do_charge",0x467);
          *(undefined4 *)(param_1 + 0x6f8) = 0;
          iVar8 = piVar12[5];
          *(int *)(param_1 + 0x67c) = iVar8;
          *(long *)(param_1 + 0x7c0) = *(long *)(param_1 + 0x4f8) + (long)iVar4 * 0x50 + 0x20;
          if (*(char *)(param_1 + 0x98d) != '\0') {
            *(undefined1 *)(param_1 + 0x98d) = 0;
          }
        }
        if (((piVar5 == (int *)0x0) ||
            ((((*piVar5 != 4 && (*piVar5 != 0xb)) && (piVar5[1] != 0)) ||
             ((*(int *)(param_1 + 0x8e8) == 0 || (*(int *)(param_1 + 0x8ec) == 0)))))) ||
           (piVar12[4] < 0x3cf0)) {
          *(undefined1 *)(param_1 + 0x906) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x906) = 1;
          __mca_log_info("[mca_quick_charge]%s:%d enter fast charging temp range\n",
                         "mca_quick_charge_can_tbat_do_charge",0x47a);
          iVar8 = *(int *)(param_1 + 0x67c);
        }
        __mca_log_info("[mca_quick_charge]%s:%d temp_para_index=%d, max_cur=%d, max_fv = %d\n",
                       "mca_quick_charge_can_tbat_do_charge",0x482,uVar10,piVar12[4],iVar8);
        goto LAB_0010dc8c;
      }
      pcVar6 = "[mca_quick_charge]%s:%d hys high not satisfied\n";
      uVar7 = 0x43b;
    }
    __mca_log_info(pcVar6,"mca_quick_charge_can_tbat_do_charge",uVar7);
    iVar4 = -1;
  }
LAB_0010dc90:
  lVar2 = sp_el0;
  if (*(long *)(lVar2 + 0x620) == local_48) {
    return iVar4;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



int mca_quick_get_parallel_volt_para(long param_1,uint param_2,ulong param_3)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int local_6c;
  long local_68;
  
  lVar12 = sp_el0;
  local_68 = *(long *)(lVar12 + 0x620);
  local_6c = 0;
  iVar7 = platform_fg_ops_get_temp(param_2,&local_6c);
  if (iVar7 != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d get flip batt temp fail\n",
                  "mca_quick_get_parallel_volt_para",0x334);
  }
  local_6c = local_6c / 10;
  __mca_log_info("[mca_quick_charge]%s:%d fg[%d]_temp = %d\n","mca_quick_get_parallel_volt_para",
                 0x337,param_2);
  uVar5 = *(uint *)(param_1 + (ulong)param_2 * 0x10 + 0x510);
  if (0 < (int)uVar5) {
    uVar11 = (ulong)param_2;
    lVar3 = param_1 + uVar11 * 0x10;
    iVar10 = 0;
    lVar12 = 0;
    lVar13 = *(long *)(lVar3 + 0x518);
    plVar1 = (long *)(lVar3 + 0x518);
    do {
      lVar3 = lVar13 + 8 + lVar12;
      if ((*(int *)(lVar3 + -8) <= local_6c) && (local_6c < *(int *)(lVar3 + -4))) {
        lVar3 = param_1 + uVar11 * 4;
        lVar4 = lVar13 + lVar12;
        piVar2 = (int *)(lVar3 + 0x6e0);
        __mca_log_info("[mca_quick_charge]%s:%d fg_index %d, temp_para_index new %d, old %d\n",
                       "mca_quick_get_parallel_volt_para",0x345,param_2,iVar10,
                       *(undefined4 *)(lVar3 + 0x6e0));
        if (*(int *)(lVar4 + 0x10) == 0) {
          __mca_log_info("[mca_quick_charge]%s:%d %d temp is out of range\n",
                         "mca_quick_get_parallel_volt_para",0x347,param_2);
          if ((param_3 & 1) == 0) {
            iVar7 = *piVar2;
            if (iVar7 < iVar10) {
              *(undefined4 *)(param_1 + uVar11 * 4 + 0x5e8) = 1;
            }
            if (iVar10 < iVar7) {
              *(undefined4 *)(param_1 + uVar11 * 4 + 0x5e8) = 2;
            }
          }
          goto LAB_0010de8c;
        }
        if ((param_3 & 1) == 0) {
          if (*piVar2 == iVar10) {
            iVar7 = 0;
            goto LAB_0010de90;
          }
          iVar6 = *(int *)(param_1 + uVar11 * 4 + 0x6d8);
          if (iVar6 < iVar10) {
            if (local_6c <= ((int *)(lVar13 + lVar12))[2] + *(int *)(lVar13 + lVar12)) {
              pcVar8 = "[mca_quick_charge]%s:%d temperature not low enough, zone not change\n";
              uVar9 = 0x370;
LAB_0010e08c:
              __mca_log_info(pcVar8,"mca_quick_get_parallel_volt_para",uVar9);
              iVar7 = 0;
              goto LAB_0010de90;
            }
          }
          else if ((iVar10 < iVar6) &&
                  (*(int *)(lVar4 + 4) - *(int *)(lVar13 + lVar12 + 0xc) <= local_6c)) {
            pcVar8 = "[mca_quick_charge]%s:%d temperature not high enough, zone not change\n";
            uVar9 = 0x375;
            goto LAB_0010e08c;
          }
        }
        else {
          lVar3 = param_1 + uVar11 * 4;
          iVar6 = *(int *)(lVar3 + 0x5e8);
          if (iVar6 == 2) {
            if (local_6c <= ((int *)(lVar13 + lVar12))[2] + *(int *)(lVar13 + lVar12)) {
              __mca_log_info("[mca_quick_charge]%s:%d hys high not satisfied\n",
                             "mca_quick_get_parallel_volt_para",0x360);
              goto LAB_0010de8c;
            }
          }
          else if ((iVar6 == 1) &&
                  (*(int *)(lVar4 + 4) - *(int *)(lVar13 + lVar12 + 0xc) <= local_6c)) {
            __mca_log_info("[mca_quick_charge]%s:%d hys high not satisfied\n",
                           "mca_quick_get_parallel_volt_para",0x35a);
            goto LAB_0010de8c;
          }
          *(undefined4 *)(lVar3 + 0x5e8) = 0;
        }
        *piVar2 = iVar10;
        iVar10 = *(int *)(param_1 + 0x5d8);
        *(undefined4 *)(param_1 + uVar11 * 4 + 0x704) = 1;
        if (((iVar10 == 0xc) && (*(int *)(*plVar1 + lVar12 + 0x38) != 0)) &&
           (*(char *)(param_1 + uVar11 + 0x998) == '\0')) {
          __mca_log_info("[mca_quick_charge]%s:%d select ffc volt para\n",
                         "mca_quick_get_parallel_volt_para",0x37f);
          *(long *)(param_1 + uVar11 * 8 + 2000) = *plVar1 + lVar12 + 0x38;
          goto LAB_0010de90;
        }
        if (*(int *)(*plVar1 + lVar12 + 0x20) != 0) {
          __mca_log_info("[mca_quick_charge]%s:%d select normal volt para\n",
                         "mca_quick_get_parallel_volt_para",0x382);
          *(long *)(param_1 + uVar11 * 8 + 2000) = *plVar1 + lVar12 + 0x20;
          if (*(char *)(param_1 + uVar11 + 0x998) != '\0') {
            *(undefined1 *)(param_1 + uVar11 + 0x998) = 0;
          }
          goto LAB_0010de90;
        }
        __mca_log_err("[mca_quick_charge]%s:%d no volt para\n","mca_quick_get_parallel_volt_para",
                      0x387);
        if (*(char *)(param_1 + uVar11 + 0x998) != '\0') {
          *(undefined1 *)(param_1 + uVar11 + 0x998) = 0;
        }
        goto LAB_0010de8c;
      }
      lVar12 = lVar12 + 0x50;
      iVar10 = iVar10 + 1;
    } while ((ulong)uVar5 * 0x50 - lVar12 != 0);
  }
  __mca_log_err("[mca_quick_charge]%s:%d %d can not find temp_para\n",
                "mca_quick_get_parallel_volt_para",0x341,param_2);
LAB_0010de8c:
  iVar7 = -1;
LAB_0010de90:
  lVar12 = sp_el0;
  if (*(long *)(lVar12 + 0x620) == local_68) {
    return iVar7;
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



int mca_get_cpmode_unrelated_fcc(long param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x6e8);
  iVar3 = *(int *)(param_1 + 0x244);
  iVar1 = iVar4;
  if (iVar4 < 0) {
    iVar1 = iVar4 + 1;
  }
  iVar1 = *(int *)(*(long *)(*(long *)(param_1 + 0x7c0) + 0x10) + (long)(iVar1 >> 1) * 0xc + 4);
  __mca_log_info("[mca_quick_charge]%s:%d cur_stage %d cur_max %d delta_cur %d cur_work_cp %d\n",
                 "mca_get_cpmode_unrelated_fcc",0x6b5,iVar4,iVar1,iVar3,
                 *(undefined4 *)(param_1 + 0x60c));
  if ((param_2 & 1) == 0) {
    iVar4 = 0;
    iVar2 = *(int *)(param_1 + 0x8d0);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x7e4);
    iVar2 = *(int *)(param_1 + 0x8d0);
  }
  if (iVar2 == 0) {
    iVar3 = iVar1 - iVar3;
  }
  else if (*(int *)(param_1 + 0x35c) == 0) {
    iVar3 = (iVar1 << 3) / 10;
  }
  else {
    __mca_log_info("[mca_quick_charge]%s:%d support_dtpt_ichg_dec:dtpt_ichg_dec %d\n",
                   "mca_get_cpmode_unrelated_fcc",0x6bb,iVar3);
    iVar3 = (iVar1 << 3) / 10 - iVar3;
  }
  iVar2 = *(int *)(*(long *)(param_1 + 0x6c8) + (ulong)(*(int *)(param_1 + 0x60c) == 2) * 4);
  iVar1 = iVar3;
  if (iVar2 <= iVar3) {
    iVar1 = iVar2;
  }
  if (iVar2 != 0) {
    iVar3 = iVar1;
  }
  iVar1 = iVar3;
  if (iVar4 <= iVar3) {
    iVar1 = iVar4;
  }
  if (iVar4 != 0) {
    iVar3 = iVar1;
  }
  if (*(int *)(param_1 + 0x674) <= iVar3) {
    iVar3 = *(int *)(param_1 + 0x674);
  }
  __mca_log_info("[mca_quick_charge]%s:%d cur_max %d secure_cur %d temp_max_cur %d thermal_cur %d\n"
                 ,"mca_get_cpmode_unrelated_fcc",0x6d0,iVar3,iVar4);
  return iVar3;
}



ulong mca_select_cp_work_mode_by_current(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  ulong uVar6;
  
  uVar4 = (ulong)*(uint *)(param_1 + 0x968);
  if (2 < *(uint *)(param_1 + 0x968)) {
    __mca_log_err("[mca_quick_charge]%s:%d current work mode abnormal, try to get from proc_data\n",
                  "mca_select_cp_work_mode_by_current",0x6db);
    iVar3 = *(int *)(param_1 + 0x604);
    if (iVar3 == 1) {
      uVar4 = 0;
    }
    else if (iVar3 == 4) {
      uVar4 = 2;
    }
    else {
      if (iVar3 != 2) {
        __mca_log_err("[mca_quick_charge]%s:%d proc_data work mode abnormal!\n",
                      "mca_select_cp_work_mode_by_current",0x6e3);
        return 0xffffffff;
      }
      uVar4 = 1;
    }
    *(int *)(param_1 + 0x968) = (int)uVar4;
  }
  piVar5 = (int *)(param_1 + 0x974 + uVar4 * 8);
  iVar3 = *piVar5;
  iVar1 = piVar5[1];
  if (((param_2 < iVar1 || iVar3 < param_2) || iVar3 < iVar1) &&
     (((iVar1 < param_2 || (param_2 < iVar3)) || (iVar1 < iVar3)))) {
    if (iVar1 < param_2) {
      piVar5 = (int *)(param_1 + uVar4 * 8 + 0x980);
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
        piVar5 = (int *)(param_1 + 0x974 + (uVar6 & 0xffffffff) * 8);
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
  code *pcVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int local_3c;
  long local_38;
  
  lVar3 = sp_el0;
  local_38 = *(long *)(lVar3 + 0x620);
  iVar2 = *(int *)(param_1 + 0x604);
  local_3c = 0;
  if (iVar2 == 4) {
    *(undefined4 *)(param_1 + 0x64c) = 4;
    uVar6 = *(uint *)(param_1 + 0x6c0);
    *(undefined4 *)(param_1 + 0x608) = 0;
    *(undefined4 *)(param_1 + 0x650) = *(undefined4 *)(param_1 + 0x294);
    *(undefined4 *)(param_1 + 0x65c) = *(undefined4 *)(param_1 + 0x2ac);
    *(undefined4 *)(param_1 + 0x654) = *(undefined4 *)(param_1 + 0x288);
    *(undefined4 *)(param_1 + 0x664) = *(undefined4 *)(param_1 + 0x2c4);
    *(undefined4 *)(param_1 + 0x668) = *(undefined4 *)(param_1 + 0x2d0);
    *(undefined4 *)(param_1 + 0x660) = *(undefined4 *)(param_1 + 0x2b8);
    *(undefined4 *)(param_1 + 0x66c) = *(undefined4 *)(param_1 + 0x2dc);
    *(undefined4 *)(param_1 + 0x670) = *(undefined4 *)(param_1 + 0x2e8);
    *(long *)(param_1 + 0x6c8) = param_1 + 0x5c8;
    *(undefined4 *)(param_1 + 0x658) = *(undefined4 *)(param_1 + 0x2a0);
    *(long *)(param_1 + 0x6d0) = param_1 + 0x890;
    *(undefined4 *)(param_1 + 0x714) = *(undefined4 *)(param_1 + 0x2f4);
joined_r0x0010e538:
    if (6 < uVar6) {
                    // WARNING: Does not return
      pcVar1 = (code *)SoftwareBreakpoint(0x5512,0x10e540);
      (*pcVar1)();
    }
    lVar3 = param_1 + (ulong)uVar6 * 0x18;
    uVar5 = *(undefined8 *)(lVar3 + 0x724);
    *(undefined4 *)(param_1 + 0x640) = *(undefined4 *)(lVar3 + 0x720);
    *(undefined8 *)(param_1 + 0x638) = uVar5;
  }
  else {
    if (iVar2 == 2) {
      *(undefined4 *)(param_1 + 0x608) = 1;
      uVar6 = *(uint *)(param_1 + 0x6bc);
      *(undefined4 *)(param_1 + 0x64c) = 2;
      *(undefined4 *)(param_1 + 0x658) = *(undefined4 *)(param_1 + 0x29c);
      *(undefined4 *)(param_1 + 0x65c) = *(undefined4 *)(param_1 + 0x2a8);
      *(undefined4 *)(param_1 + 0x654) = *(undefined4 *)(param_1 + 0x284);
      *(undefined4 *)(param_1 + 0x664) = *(undefined4 *)(param_1 + 0x2c0);
      *(undefined4 *)(param_1 + 0x668) = *(undefined4 *)(param_1 + 0x2cc);
      *(undefined4 *)(param_1 + 0x660) = *(undefined4 *)(param_1 + 0x2b4);
      *(undefined4 *)(param_1 + 0x66c) = *(undefined4 *)(param_1 + 0x2d8);
      *(undefined4 *)(param_1 + 0x670) = *(undefined4 *)(param_1 + 0x2e4);
      uVar4 = *(undefined4 *)(param_1 + 0x2f0);
      *(undefined4 *)(param_1 + 0x650) = *(undefined4 *)(param_1 + 0x290);
      *(long *)(param_1 + 0x6c8) = param_1 + 0x5c0;
      lVar3 = param_1 + 0x884;
LAB_0010e5ac:
      *(long *)(param_1 + 0x6d0) = lVar3;
      *(undefined4 *)(param_1 + 0x714) = uVar4;
      goto joined_r0x0010e538;
    }
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x64c) = 1;
      *(undefined4 *)(param_1 + 0x608) = 2;
      *(undefined4 *)(param_1 + 0x658) = *(undefined4 *)(param_1 + 0x298);
      uVar6 = *(uint *)(param_1 + 0x6b8);
      *(undefined4 *)(param_1 + 0x65c) = *(undefined4 *)(param_1 + 0x2a4);
      *(undefined4 *)(param_1 + 0x654) = *(undefined4 *)(param_1 + 0x280);
      *(undefined4 *)(param_1 + 0x664) = *(undefined4 *)(param_1 + 700);
      *(undefined4 *)(param_1 + 0x668) = *(undefined4 *)(param_1 + 0x2c8);
      *(undefined4 *)(param_1 + 0x660) = *(undefined4 *)(param_1 + 0x2b0);
      *(undefined4 *)(param_1 + 0x66c) = *(undefined4 *)(param_1 + 0x2d4);
      *(undefined4 *)(param_1 + 0x670) = *(undefined4 *)(param_1 + 0x2e0);
      uVar4 = *(undefined4 *)(param_1 + 0x2ec);
      *(long *)(param_1 + 0x6c8) = param_1 + 0x5b8;
      lVar3 = param_1 + 0x878;
      *(undefined4 *)(param_1 + 0x650) = *(undefined4 *)(param_1 + 0x28c);
      goto LAB_0010e5ac;
    }
    uVar6 = 0xffffffff;
  }
  protocol_class_pd_get_zimi_cypress_flag(0,&local_3c);
  if (local_3c == 1) {
    iVar2 = *(int *)(param_1 + 0x63c);
    if (*(int *)(param_1 + 0x638) == iVar2) goto LAB_0010e644;
  }
  else if ((((local_3c != 0) || (*(int *)(param_1 + 0x5d8) != 0xb)) ||
           (iVar2 = *(int *)(param_1 + 0x63c), *(int *)(param_1 + 0x638) == iVar2)) ||
          (iVar2 < 0x2711)) goto LAB_0010e644;
  *(int *)(param_1 + 0x63c) = iVar2 + -1000;
LAB_0010e644:
  __mca_log_info("[mca_quick_charge]%s:%d delta_volt: %d, single_curr: %d, max_curr: %d, work_mode: %d, zimi_cypress_flag: %d\n"
                 ,"mca_quick_charge_update_work_mode_para",0x325,*(undefined4 *)(param_1 + 0x650),
                 *(undefined4 *)(param_1 + 0x658),*(undefined4 *)(param_1 + 0x65c),
                 *(undefined4 *)(param_1 + 0x604));
  __mca_log_info("[mca_quick_charge]%s:%d adp_index: %d, adp_min_volt: %d, adp_max_volt: %d, adp_max_curr: %d\n"
                 ,"mca_quick_charge_update_work_mode_para",0x327,uVar6,
                 *(undefined4 *)(param_1 + 0x638),*(undefined4 *)(param_1 + 0x63c),
                 *(undefined4 *)(param_1 + 0x640));
  lVar3 = sp_el0;
  if (*(long *)(lVar3 + 0x620) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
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
  uVar3 = platform_class_cp_enable_adc(*(undefined4 *)(param_1 + 0x60c),1);
  iVar5 = *(int *)(param_1 + 0x250);
  uVar4 = platform_class_cp_set_mode(0,*(undefined4 *)(param_1 + 0x608));
  if (iVar5 == 1) {
    platform_class_cp_set_mode(1,*(undefined4 *)(param_1 + 0x608));
  }
  else {
    uVar3 = uVar4 | uVar3;
  }
  if (uVar3 == 0) {
    puVar1 = (uint *)(param_1 + 0x60c);
    uVar3 = platform_class_cp_get_battery_voltage(*puVar1,(long)&local_70 + 4);
    if (uVar3 == 0) {
      mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",1,1);
      iVar5 = *(int *)(param_1 + 0x650) + *(int *)(param_1 + 0x64c) * local_70._4_4_;
      *(undefined4 *)(param_1 + 0x634) = 1000;
      *(int *)(param_1 + 0x630) = iVar5;
      protocol_class_set_adapter_volt_and_curr(*(undefined4 *)(param_1 + 0x600),iVar5,1000);
      iVar5 = mca_quick_charge_msleep(300,param_1);
      if (((iVar5 == 0) && (*(char *)(param_1 + 0x30c) == '\0')) &&
         (mca_quick_charge_tune_vbus(param_1,&local_7c), local_7c == 5)) {
        uVar4 = platform_class_cp_set_charging_enable(*(undefined4 *)(param_1 + 0x60c),1);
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
                            ,"mca_quick_charge_open_path",0x54f);
              goto LAB_0010e82c;
            }
            if (local_78[0] == '\0') {
              iVar9 = *(int *)(param_1 + 0x650) + *(int *)(param_1 + 0x64c) * local_70._4_4_;
              __mca_log_info("[mca_quick_charge]%s:%d open_path_th: cur_adapt_volt %d, last_cur_adp_volt %d\n"
                             ,"mca_quick_charge_open_path",0x555,iVar9,
                             *(undefined4 *)(param_1 + 0x630));
              if (iVar9 <= *(int *)(param_1 + 0x630)) {
                iVar9 = *(int *)(param_1 + 0x630);
              }
              *(int *)(param_1 + 0x630) = iVar9;
              uVar4 = platform_class_cp_set_charging_enable(*(undefined4 *)(param_1 + 0x60c),1);
              iVar9 = mca_quick_charge_msleep(300,param_1);
              cVar11 = local_78[0];
              if (iVar9 != 0) goto LAB_0010e828;
            }
            else {
              uVar4 = 0;
              cVar11 = '\x01';
            }
            __mca_log_info("[mca_quick_charge]%s:%d open_path_th: %d, ibus[%d]: %d, cp_enabled: %d, vbus: %d, vbat:%d\n"
                           ,"mca_quick_charge_open_path",0x55c,*(undefined4 *)(param_1 + 0x660),
                           *(undefined4 *)(param_1 + 0x60c),local_70 & 0xffffffff,cVar11,local_74,
                           local_70._4_4_);
            if (*(int *)(param_1 + 0x660) < (int)local_70) break;
            iVar9 = 200;
            if (*(int *)(param_1 + 0x5d8) != 7) {
              iVar9 = 0x28;
            }
            iVar9 = iVar9 + *(int *)(param_1 + 0x630);
            *(int *)(param_1 + 0x630) = iVar9;
            protocol_class_set_adapter_volt_and_curr
                      (*(undefined4 *)(param_1 + 0x600),iVar9,*(undefined4 *)(param_1 + 0x634));
            iVar9 = mca_quick_charge_msleep(200,param_1);
            if (iVar9 != 0) goto LAB_0010e828;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          if ((*(char *)(param_1 + 0x906) != '\0') && (local_78[0] != '\0')) {
            lVar10 = ktime_get_coarse_with_offset(1);
            *(long *)(param_1 + 0x908) = lVar10 / 1000000000;
          }
          if (local_78[0] != '\0') {
            uVar3 = 0;
            goto LAB_0010e82c;
          }
          mca_charge_mievent_report(1,puVar1,1);
          if (3 < *puVar1) {
                    // WARNING: Does not return
            pcVar2 = (code *)SoftwareBreakpoint(0x5512,0x10ea5c);
            (*pcVar2)();
          }
          param_1 = param_1 + (ulong)*puVar1 * 4;
          *(int *)(param_1 + 0x5f4) = *(int *)(param_1 + 0x5f4) + 1;
        }
      }
LAB_0010e828:
      uVar3 = 0xffffffff;
    }
    else {
      __mca_log_err("[mca_quick_charge]%s:%d open path get vbat fail\n","mca_quick_charge_open_path"
                    ,0x531);
    }
  }
  else {
    __mca_log_err("[mca_quick_charge]%s:%d set cp_mode or adc failed\n","mca_quick_charge_open_path"
                  ,0x52a);
  }
LAB_0010e82c:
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
  iVar1 = *(int *)(param_1 + 0x630);
  local_6c = 0;
  iVar2 = iVar1 + -0x32;
  local_70 = 0;
  do {
    platform_class_cp_get_bus_voltage(*(undefined4 *)(param_1 + 0x60c),&local_70);
    iVar5 = platform_class_cp_get_errorhl_stat(*(undefined4 *)(param_1 + 0x60c),&local_6c);
    if (iVar5 != 0) goto LAB_0010eba0;
    __mca_log_info("[mca_quick_charge]%s:%d open path tune vbus: %d, pmid_errorhl_stat: %d\n",
                   "mca_quick_charge_tune_vbus",0x4f6,local_70,local_6c);
    if ((iVar2 <= local_70) && (local_70 <= iVar1 + 200)) {
      __mca_log_info("[mca_quick_charge]%s:%d tune vbus OK: %d\n","mca_quick_charge_tune_vbus",0x4f9
                    );
      uVar6 = 5;
      goto LAB_0010eb80;
    }
    bVar4 = *(int *)(param_1 + 0x5d8) != 7;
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
    iVar5 = iVar5 + *(int *)(param_1 + 0x630);
    *(int *)(param_1 + 0x630) = iVar5;
    protocol_class_set_adapter_volt_and_curr
              (*(undefined4 *)(param_1 + 0x600),iVar5,*(undefined4 *)(param_1 + 0x634));
    iVar5 = mca_quick_charge_msleep(300,param_1);
    if (iVar5 != 0) goto LAB_0010eba0;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  uVar6 = 6;
LAB_0010eb80:
  *param_2 = uVar6;
  __mca_log_info("[mca_quick_charge]%s:%d tune vbus end vbus_stat: %d\n",
                 "mca_quick_charge_tune_vbus",0x515);
LAB_0010eba0:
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
  if (*(int *)(param_1 + 0x8dc) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x5b0) == 0) {
    mca_eu_pps_anti_disconnection_strategy_start_flag = 0;
    mca_eu_pps_anti_disconnection_strategy_trigger = '\0';
    pcVar2 = "[mca_quick_charge]%s:%d reset param\n";
    mca_eu_pps_anti_disconnection_strategy_count = 0;
    *(undefined4 *)(param_1 + 0x648) = 0;
    uVar4 = 0x13f;
  }
  else {
    if (*(int *)(param_1 + 0x5d8) != 0xb) {
      return;
    }
    if (*(int *)(param_1 + 0x640) + -200 <= *(int *)(param_1 + 0x6b0)) {
      mca_eu_pps_anti_disconnection_strategy_count = 0;
      if (mca_eu_pps_anti_disconnection_strategy_trigger == '\x01') {
        __mca_log_info("[mca_quick_charge]%s:%d eu_pps has trigged\n",
                       "mca_eu_pps_anti_disconnection_strategy",0x149);
        return;
      }
      lVar3 = ktime_get_coarse_with_offset(1);
      if ((bVar1 & 1) != 0) {
        if (lVar3 / 1000000000 - (long)mca_eu_pps_anti_disconnection_strategy_timer_start < 0x78) {
          return;
        }
        *(int *)(param_1 + 0x648) = (*(int *)(param_1 + 0x644) << 1) / 3;
        mca_eu_pps_anti_disconnection_strategy_trigger = 1;
        __mca_log_info("[mca_quick_charge]%s:%d trigger:%d max_adap_ibat:[%d] max_ibat_final[%d]\n",
                       "mca_eu_pps_anti_disconnection_strategy",0x155,1);
        return;
      }
      mca_eu_pps_anti_disconnection_strategy_timer_start = (int)(lVar3 / 1000000000);
      __mca_log_info("[mca_quick_charge]%s:%d timer_start: %lld\n",
                     "mca_eu_pps_anti_disconnection_strategy",0x14e);
      mca_eu_pps_anti_disconnection_strategy_start_flag = 1;
      return;
    }
    if ((mca_eu_pps_anti_disconnection_strategy_start_flag == 1) &&
       (2 < mca_eu_pps_anti_disconnection_strategy_count)) {
      mca_eu_pps_anti_disconnection_strategy_start_flag = 0;
      pcVar2 = "[mca_quick_charge]%s:%d  count %d reset timer for eu_pps max ibus\n";
      mca_eu_pps_anti_disconnection_strategy_count = 0;
      uVar4 = 0x15c;
      iVar5 = 0;
    }
    else {
      if (mca_eu_pps_anti_disconnection_strategy_start_flag == 0) {
        return;
      }
      mca_eu_pps_anti_disconnection_strategy_count =
           mca_eu_pps_anti_disconnection_strategy_count + 1;
      pcVar2 = "[mca_quick_charge]%s:%d  count %d \n";
      uVar4 = 0x15f;
      iVar5 = mca_eu_pps_anti_disconnection_strategy_count;
    }
  }
  __mca_log_info(pcVar2,"mca_eu_pps_anti_disconnection_strategy",uVar4,iVar5);
  return;
}



// WARNING: Type propagation algorithm not settling

void update_batt_para(long param_1)

{
  long lVar1;
  undefined8 local_50;
  long local_48;
  
  lVar1 = sp_el0;
  local_48 = *(long *)(lVar1 + 0x620);
  local_50 = 0;
  platform_fg_ops_get_cyclecount(1,(ulong)&local_50 | 4);
  platform_fg_ops_get_cyclecount(0,&local_50);
  __mca_log_err("[mca_quick_charge]%s:%d base_flip_cc, update_batt_para, master:%d, slave:%d\n",
                "update_batt_para",0xd1e,local_50 & 0xffffffff,local_50._4_4_);
  if (0 < local_50._4_4_) {
    update_batt_para_curr_batt_index_1 = 0;
    *(undefined4 *)(param_1 + 0x994) = 0;
  }
  if (0 < (int)local_50) {
    update_batt_para_curr_batt_index_0 = 0;
    *(undefined4 *)(param_1 + 0x990) = 0;
  }
  if (0x32 < local_50._4_4_) {
    update_batt_para_curr_batt_index_1 = 1;
    *(undefined4 *)(param_1 + 0x994) = 0x32;
  }
  if (0x32 < (int)local_50) {
    update_batt_para_curr_batt_index_0 = 1;
    *(undefined4 *)(param_1 + 0x990) = 0x32;
  }
  if (100 < local_50._4_4_) {
    update_batt_para_curr_batt_index_1 = 2;
    *(undefined4 *)(param_1 + 0x994) = 100;
  }
  if (100 < (int)local_50) {
    update_batt_para_curr_batt_index_0 = 2;
    *(undefined4 *)(param_1 + 0x990) = 100;
  }
  if (0x96 < local_50._4_4_) {
    update_batt_para_curr_batt_index_1 = 3;
    *(undefined4 *)(param_1 + 0x994) = 0x96;
  }
  if (0x96 < (int)local_50) {
    update_batt_para_curr_batt_index_0 = 3;
    *(undefined4 *)(param_1 + 0x990) = 0x96;
  }
  if (300 < local_50._4_4_) {
    update_batt_para_curr_batt_index_1 = 4;
    *(undefined4 *)(param_1 + 0x994) = 300;
  }
  if (300 < (int)local_50) {
    update_batt_para_curr_batt_index_0 = 4;
    *(undefined4 *)(param_1 + 0x990) = 300;
  }
  if (800 < local_50._4_4_) {
    update_batt_para_curr_batt_index_1 = 5;
    *(undefined4 *)(param_1 + 0x994) = 800;
  }
  if (800 < (int)local_50) {
    update_batt_para_curr_batt_index_0 = 5;
    *(undefined4 *)(param_1 + 0x990) = 800;
  }
  if ((update_batt_para_last_batt_index_1 != update_batt_para_curr_batt_index_1) ||
     (update_batt_para_last_batt_index_0 != update_batt_para_curr_batt_index_0)) {
    mca_quick_charge_parse_batt_info(param_1,*(undefined4 *)(param_1 + 0x24c));
    __mca_log_err("[mca_quick_charge]%s:%d base_flip_cc, update cc data\n","update_batt_para",0xd2f)
    ;
    update_batt_para_last_batt_index_0 = update_batt_para_curr_batt_index_0;
    update_batt_para_last_batt_index_1 = update_batt_para_curr_batt_index_1;
  }
  __mca_log_err("[mca_quick_charge]%s:%d base_flip_cc, curr_batt_index_master:%d, curr_batt_index_slave:%d\n"
                ,"update_batt_para",0xd35);
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



uint mca_quick_charge_parallel_judge_temp(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = mca_quick_get_parallel_volt_para(param_1,0,1);
  uVar2 = mca_quick_get_parallel_volt_para(param_1,1,1);
  return uVar2 | uVar1;
}



bool mca_quick_charge_check_chg_done(long param_1)

{
  bool bVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x5dc) == 2) {
    if (*(int *)(param_1 + 0x350) == 0) {
      iVar2 = strategy_class_fg_ops_get_voltage(param_1 + 0x684);
      if (((iVar2 == 0) && (0 < *(int *)(param_1 + 0x24c))) &&
         (iVar2 = platform_fg_ops_get_volt(0,param_1 + 0x68c), iVar2 == 0)) {
        platform_fg_ops_get_volt(1,param_1 + 0x690);
      }
      iVar2 = *(int *)(param_1 + 0x25c);
      bVar1 = *(int *)(param_1 + 0x24c) == 0 && *(int *)(param_1 + 0x684) < iVar2;
      if ((*(int *)(param_1 + 0x24c) != 0) && (*(int *)(param_1 + 0x684) < iVar2)) {
        bVar1 = *(int *)(param_1 + 0x688) < iVar2;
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
  code *pcVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 local_100;
  int local_f8 [34];
  long local_70;
  
  lVar5 = sp_el0;
  local_70 = *(long *)(lVar5 + 0x620);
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
  lVar5 = mca_get_hwid_info();
  uVar6 = protocol_class_get_adapter_power_cap(*(undefined4 *)(param_1 + 0x600),&local_100);
  if ((int)uVar6 == 0) {
    if (0 < (int)local_100) {
      bVar4 = *(int *)(param_1 + 0x24c) == 2;
      iVar7 = 0x1c20;
      if (!bVar4) {
        iVar7 = 0xe10;
      }
      uVar11 = 0;
      uVar14 = 0;
      puVar13 = (undefined8 *)(param_1 + 0x71c);
      uVar12 = 0x8c;
      piVar10 = local_f8;
      do {
        if (uVar11 == 7) {
                    // WARNING: Does not return
          pcVar3 = (code *)SoftwareBreakpoint(0x5512,0x10f468);
          (*pcVar3)();
        }
        __mca_log_info("[mca_quick_charge]%s:%d volt max %d,volt min %d,cur %d\n",
                       "mca_quick_charge_adjust_adapter_mode",0x25f,piVar10[2],piVar10[1],*piVar10);
        iVar9 = piVar10[2];
        if (iVar9 == 0) break;
        if (uVar12 < 0x14) {
          uVar6 = fortify_panic("memcpy");
          goto LAB_0010f474;
        }
        *(undefined4 *)((long)puVar13 + -4) = 0;
        uVar6 = *(undefined8 *)(piVar10 + -1);
        uVar1 = *(undefined8 *)(piVar10 + 1);
        *(int *)(puVar13 + 2) = piVar10[3];
        *puVar13 = uVar6;
        puVar13[1] = uVar1;
        if (((18000 << bVar4 <= iVar9) && (piVar10[1] <= 12000 << (ulong)bVar4)) &&
           (((*(int *)(param_1 + 0x5d8) == 0xc || (*(int *)(param_1 + 0x8dc) != 0)) ||
            (((*(char *)(param_1 + 0x9e0) != '\0' && (lVar5 != 0)) && (*(int *)(lVar5 + 4) != 0)))))
           ) {
          iVar2 = *piVar10;
          uVar14 = uVar14 | 4;
          iVar8 = iVar9;
          if (20999 < iVar9) {
            iVar8 = 21000;
          }
          *(undefined4 *)((long)puVar13 + -4) = 4;
          iVar2 = (iVar2 * iVar8) / 1000;
          iVar8 = *(int *)(param_1 + 0x620);
          if (*(int *)(param_1 + 0x620) <= iVar2) {
            iVar8 = iVar2;
          }
          *(int *)(param_1 + 0x620) = iVar8;
        }
        if ((9000 << bVar4 <= iVar9) && (piVar10[1] <= 6000 << (ulong)(uint)bVar4)) {
          iVar2 = *piVar10;
          uVar14 = uVar14 | 2;
          iVar8 = iVar9;
          if (10999 < iVar9) {
            iVar8 = 11000;
          }
          *(uint *)((long)puVar13 + -4) = *(uint *)((long)puVar13 + -4) | 2;
          iVar2 = (iVar2 * iVar8) / 1000;
          iVar8 = *(int *)(param_1 + 0x61c);
          if (*(int *)(param_1 + 0x61c) <= iVar2) {
            iVar8 = iVar2;
          }
          *(int *)(param_1 + 0x61c) = iVar8;
        }
        if ((0x1194 << (ulong)(uint)bVar4 <= iVar9) && (piVar10[1] <= iVar7)) {
          iVar8 = *piVar10;
          uVar14 = uVar14 | 1;
          if (0x157b < iVar9) {
            iVar9 = 0x157c;
          }
          *(uint *)((long)puVar13 + -4) = *(uint *)((long)puVar13 + -4) | 1;
          iVar8 = (iVar8 * iVar9) / 1000;
          iVar9 = *(int *)(param_1 + 0x618);
          if (*(int *)(param_1 + 0x618) <= iVar8) {
            iVar9 = iVar8;
          }
          *(int *)(param_1 + 0x618) = iVar9;
        }
        __mca_log_info("[mca_quick_charge]%s:%d index %d, max_power %d %d %d\n",
                       "mca_quick_charge_adjust_adapter_mode",0x284,uVar11 & 0xffffffff,
                       *(undefined4 *)(param_1 + 0x618),*(undefined4 *)(param_1 + 0x61c),
                       *(undefined4 *)(param_1 + 0x620));
        uVar11 = uVar11 + 1;
        piVar10 = piVar10 + 5;
        uVar12 = uVar12 - 0x14;
        puVar13 = puVar13 + 3;
      } while ((long)uVar11 < (long)(int)local_100);
      if (uVar14 != 0) {
        uVar6 = 0;
        *(uint *)(param_1 + 0x614) = uVar14;
        goto LAB_0010f42c;
      }
    }
    uVar6 = 0xffffffff;
  }
LAB_0010f42c:
  lVar5 = sp_el0;
  if (*(long *)(lVar5 + 0x620) == local_70) {
    return;
  }
LAB_0010f474:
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
  piVar8 = (int *)(param_1 + 0x728);
  do {
    if (*piVar8 == 0) break;
    uVar14 = *(uint *)(param_1 + 0x5b4) & piVar8[-4];
    uVar6 = (undefined4)lVar7;
    if ((uVar14 >> 2 & 1) != 0) {
      iVar3 = piVar8[-2];
      iVar1 = *(int *)(param_1 + 0x2ac);
      if (iVar3 * 4 <= *(int *)(param_1 + 0x2ac)) {
        iVar1 = iVar3 * 4;
      }
      if ((iVar12 <= iVar1) && (iVar11 <= iVar3)) {
        *(undefined4 *)(param_1 + 0x6c0) = uVar6;
        iVar12 = iVar1;
        iVar11 = iVar3;
      }
    }
    if ((uVar14 >> 1 & 1) != 0) {
      iVar3 = piVar8[-2];
      iVar1 = *(int *)(param_1 + 0x2a8);
      if (iVar3 * 2 <= *(int *)(param_1 + 0x2a8)) {
        iVar1 = iVar3 * 2;
      }
      if ((iVar13 <= iVar1) && (iVar10 <= iVar3)) {
        *(undefined4 *)(param_1 + 0x6bc) = uVar6;
        iVar13 = iVar1;
        iVar10 = iVar3;
      }
    }
    if ((uVar14 & 1) != 0) {
      iVar3 = piVar8[-2];
      iVar1 = *(int *)(param_1 + 0x2a4);
      if (iVar3 <= *(int *)(param_1 + 0x2a4)) {
        iVar1 = iVar3;
      }
      if ((iVar16 <= iVar1) && (iVar9 <= iVar3)) {
        *(undefined4 *)(param_1 + 0x6b8) = uVar6;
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
                 "mca_quick_charge_select_cur_work_mode",0x2bf,1,iVar16,
                 *(undefined4 *)(param_1 + 0x6b8));
  __mca_log_info("[mca_quick_charge]%s:%d div%ld ibat_max %d index %d",
                 "mca_quick_charge_select_cur_work_mode",0x2bf,2,iVar13,
                 *(undefined4 *)(param_1 + 0x6bc));
  __mca_log_info("[mca_quick_charge]%s:%d div%ld ibat_max %d index %d",
                 "mca_quick_charge_select_cur_work_mode",0x2bf,4,iVar12,
                 *(undefined4 *)(param_1 + 0x6c0));
  uVar14 = 2;
  if (iVar12 <= local_64[iVar16 < iVar13]) {
    uVar14 = (uint)(iVar16 < iVar13);
  }
  uVar15 = (ulong)uVar14;
  uVar2 = *(uint *)(param_1 + uVar15 * 4 + 0x6b8);
  *(int *)(param_1 + 0x644) = local_64[uVar15];
  __mca_log_info("[mca_quick_charge]%s:%d index: %d, adp_index: %d\n",
                 "mca_quick_charge_select_cur_work_mode",0x2c6,uVar15,uVar2);
  *(uint *)(param_1 + 0x968) = uVar14;
  *(uint *)(param_1 + 0x96c) = uVar14;
  *(int *)(param_1 + 0x604) = 1 << uVar15;
  if (uVar2 < 7) {
    lVar7 = param_1 + (ulong)uVar2 * 0x18;
    iVar13 = *(int *)(lVar7 + 0x728);
    iVar12 = *(int *)(lVar7 + 0x720);
    *(undefined4 *)(param_1 + 0x638) = *(undefined4 *)(lVar7 + 0x724);
    *(int *)(param_1 + 0x63c) = iVar13;
    *(int *)(param_1 + 0x640) = iVar12;
    *(int *)(param_1 + 0x628) = (iVar12 * iVar13) / 1000000;
    __mca_log_info("[mca_quick_charge]%s:%d min_adp_volt: %d, max_adp_volt: %d, max_adp_curr: %d, max_power: %d\n"
                   ,"mca_quick_charge_select_cur_work_mode",0x2d1);
    lVar7 = sp_el0;
    if (*(long *)(lVar7 + 0x620) == local_58) {
      return;
    }
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // WARNING: Does not return
  pcVar5 = (code *)SoftwareBreakpoint(0x5512,0x10f6f0);
  (*pcVar5)();
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void mca_quick_charge_start_charging(long param_1)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_44;
  int iStack_40;
  int local_3c;
  long local_38;
  
  lVar1 = sp_el0;
  local_38 = *(long *)(lVar1 + 0x620);
  iVar2 = strategy_class_fg_ops_get_soc();
  *(int *)(param_1 + 0x6a4) = iVar2;
  if (iVar2 < 0x5b) {
    local_3c = 0;
    local_44 = 0;
    iStack_40 = 0;
    strategy_class_fg_ops_get_voltage(&local_3c);
    if ((*(int *)(param_1 + 0x914) != 0) || (*(int *)(param_1 + 0x918) != 0)) {
      platform_fg_ops_get_volt(0,&iStack_40);
      platform_fg_ops_get_volt(1,&local_44);
      local_3c = iStack_40;
      if (local_44 <= iStack_40) {
        local_3c = local_44;
      }
    }
    if ((local_3c < *(int *)(param_1 + 0x254)) || (*(int *)(param_1 + 600) < local_3c)) {
      __mca_log_info("[mca_quick_charge]%s:%d vbat %d is out of range, try next loop\n",
                     "mca_quick_charge_judge_vbat",0x4ba);
      pcVar3 = "[mca_quick_charge]%s:%d vbatt range invalid\n";
      uVar4 = 0x734;
    }
    else {
      iVar2 = mca_quick_charge_can_tbat_do_charge(param_1,1);
      if (iVar2 == 0) {
        if (*(int *)(param_1 + 0x250) == 0) {
          piVar6 = *(int **)(param_1 + 0x6c8);
          iVar2 = *piVar6;
        }
        else if (*(int *)(param_1 + 0x250) == 1) {
          piVar6 = *(int **)(param_1 + 0x6c8);
          iVar2 = piVar6[1];
        }
        else {
          piVar6 = *(int **)(param_1 + 0x6c8);
          iVar2 = 0;
        }
        __mca_log_info("[mca_quick_charge]%s:%d info->thermal_cur: %d %d\n",
                       "mca_quick_charge_judge_thermal_vote",0x4ca,*piVar6,piVar6[1]);
        if ((iVar2 < 1) || (*(int *)(param_1 + 0x8f0) <= iVar2)) {
          uVar5 = 0;
          if (*(int *)(param_1 + 0x250) != 0) {
            if (*(int *)(param_1 + 0x5f4) < 5) {
              uVar5 = 0;
            }
            else {
              if (4 < *(int *)(param_1 + 0x5f8)) {
                __mca_log_err("[mca_quick_charge]%s:%d select cp mode fail\n",
                              "mca_quick_charge_start_charging",0x746);
                goto LAB_0010f7d4;
              }
              uVar5 = 1;
            }
          }
          *(undefined4 *)(param_1 + 0x60c) = uVar5;
          if ((*(int *)(param_1 + 0x914) == 0) ||
             (iVar2 = mca_quick_charge_parallel_judge_temp(param_1), iVar2 == 0)) {
            if ((*(int *)(param_1 + 0x364) == 0) ||
               (*(int *)(param_1 + 0x8f0) <= *(int *)(param_1 + 0x364))) {
              mca_quick_charge_select_stage(param_1);
              if ((*(int *)(param_1 + 0x530) != 0) &&
                 (iVar2 = *(int *)(param_1 + 0x250), platform_class_cp_set_fsw(0,0x1e0), iVar2 == 1)
                 ) {
                platform_class_cp_set_fsw(1,0x1e0);
              }
              __mca_log_info("[mca_quick_charge]%s:%d adp_mode: %d, cur_support_mode: %d\n",
                             "mca_quick_charge_start_charging",0x762,
                             *(undefined4 *)(param_1 + 0x614),*(undefined4 *)(param_1 + 0x5b4));
              if ((((*(char *)(param_1 + 0x964) != '\0') && (*(int *)(param_1 + 0x5d8) == 0xc)) &&
                  (0x40 < *(int *)(param_1 + 0x628))) &&
                 ((*(uint *)(param_1 + 0x5b4) & (*(uint *)(param_1 + 0x614) ^ 0xffffffff)) == 0)) {
                mca_cp_check_initial_mode(param_1);
              }
              if (*(int *)(param_1 + 0x358) != 0) {
                mca_vote_override(*(undefined8 *)(param_1 + 0x228),"pmic_temp_term",0,0);
                mca_vote_override(*(undefined8 *)(param_1 + 0x10),"pmic_temp_term",0,0);
              }
              platform_class_cp_enable_busucp(*(undefined4 *)(param_1 + 0x60c),0);
              if (*(char *)(param_1 + 0x30c) == '\0') {
                iVar2 = mca_quick_charge_open_path(param_1);
              }
              else {
                iVar2 = mca_qc_quick_charge_open_path(param_1);
              }
              platform_class_cp_enable_busucp(*(undefined4 *)(param_1 + 0x60c),1);
              if (iVar2 == 0) {
                *(undefined1 *)(param_1 + 0x369) = 0;
                *(undefined4 *)(param_1 + 0x5dc) = 1;
                *(undefined1 *)(param_1 + 0x910) = 0;
                if (*(int *)(param_1 + 0x6f8) != 0) {
                  strategy_class_fg_set_fastcharge(1);
                }
                queue_delayed_work_on(0x20,_system_wq,param_1 + 0x28,0);
                if (*(int *)(param_1 + 0x530) != 0) {
                  queue_delayed_work_on(0x20,_system_wq,param_1 + 0x138,0x4e2);
                }
              }
              else {
                *(int *)(param_1 + 0x5f0) = *(int *)(param_1 + 0x5f0) + 1;
                mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",0,0);
                platform_class_cp_set_charging_enable(*(undefined4 *)(param_1 + 0x60c),0);
                *(undefined1 *)(param_1 + 0x369) = 1;
                if (*(char *)(param_1 + 0x30c) != '\0') {
                  *(undefined4 *)(param_1 + 0x630) = 9000;
                }
                mca_quick_charge_req_adp_volt_and_cur(param_1);
                __mca_log_err("[mca_quick_charge]%s:%d open path fail\n",
                              "mca_quick_charge_start_charging",0x77b);
              }
            }
            else {
              __mca_log_info("[mca_quick_charge]%s:%d bypass curr %d is low, exit cp\n",
                             "mca_quick_charge_start_charging",0x753);
            }
          }
          else {
            __mca_log_err("[mca_quick_charge]%s:%d get_parallel_volt_para fail\n",
                          "mca_quick_charge_start_charging",0x74d);
          }
          goto LAB_0010f7d4;
        }
        __mca_log_info("[mca_quick_charge]%s:%d skip cp for thermal",
                       "mca_quick_charge_judge_thermal_vote",0x4cc);
        pcVar3 = "[mca_quick_charge]%s:%d thermal fcc too low\n";
        uVar4 = 0x740;
      }
      else {
        pcVar3 = "[mca_quick_charge]%s:%d temp range invalid\n";
        uVar4 = 0x73a;
      }
    }
  }
  else {
    pcVar3 = "[mca_quick_charge]%s:%d soc too high\n";
    uVar4 = 0x72e;
  }
  __mca_log_info(pcVar3,"mca_quick_charge_start_charging",uVar4);
LAB_0010f7d4:
  lVar1 = sp_el0;
  if (*(long *)(lVar1 + 0x620) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



void mca_cp_check_initial_mode(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  uint uVar10;
  ulong uVar11;
  
  if (6 < *(uint *)(param_1 + 0x6b8)) {
                    // WARNING: Does not return
    pcVar5 = (code *)SoftwareBreakpoint(0x5512,0x10fcd8);
    (*pcVar5)();
  }
  iVar1 = *(int *)(param_1 + 0x684);
  iVar2 = *(int *)(param_1 + 0x6e8);
  iVar3 = **(int **)(param_1 + 0x7c0);
  iVar4 = *(int *)(param_1 + (ulong)*(uint *)(param_1 + 0x6b8) * 0x18 + 0x724);
  __mca_log_info("[mca_quick_charge]%s:%d volt_para_size: %d, cur_stage: %d, vbat: %d, adp_min_volt: %d"
                 ,"mca_cp_check_initial_mode",0x704,iVar3,iVar2,iVar1,iVar4);
  *(bool *)(param_1 + 0x970) = iVar1 <= iVar4;
  if (*(char *)(param_1 + 0x971) == '\0') {
    if (iVar2 < iVar3 * 2 + -2) {
      uVar6 = mca_get_cpmode_unrelated_fcc(param_1,0);
      uVar7 = mca_select_cp_work_mode_by_current(param_1,uVar6);
      uVar11 = uVar7 & 0xffffffff;
      __mca_log_info("[mca_quick_charge]%s:%d mode_unrelated_fcc: %d, current mode: %d, select mode: %d\n"
                     ,"mca_cp_check_initial_mode",0x714,uVar6,*(undefined4 *)(param_1 + 0x968),
                     uVar11);
      if (((int)uVar7 != 0) || (*(char *)(param_1 + 0x970) == '\0')) {
        uVar10 = *(uint *)(param_1 + 0x96c);
        if ((int)uVar10 < (int)uVar7) {
          __mca_log_info("[mca_quick_charge]%s:%d selected mode higher than default mode, use default mode\n"
                         ,"mca_cp_check_initial_mode",0x71b);
          uVar11 = (ulong)uVar10;
        }
        uVar10 = (uint)uVar11;
        if (2 < uVar10) {
          __mca_log_err("[mca_quick_charge]%s:%d selected mode abnormal!\n",
                        "mca_cp_check_initial_mode",0x71e);
          return;
        }
        if (uVar10 == *(uint *)(param_1 + 0x968)) {
          return;
        }
        *(uint *)(param_1 + 0x968) = uVar10;
        *(int *)(param_1 + 0x604) = (int)(1L << (uVar11 & 0x3f));
        mca_quick_charge_update_work_mode_para(param_1);
        return;
      }
      pcVar8 = "[mca_quick_charge]%s:%d vbat too low, won\'t use div1 mode\n";
      uVar9 = 0x716;
      goto LAB_0010fc70;
    }
    *(undefined1 *)(param_1 + 0x971) = 1;
  }
  pcVar8 = "[mca_quick_charge]%s:%d last charging stage, use default mode\n";
  uVar9 = 0x70e;
LAB_0010fc70:
  __mca_log_info(pcVar8,"mca_cp_check_initial_mode",uVar9);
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
      *(undefined4 *)(param_1 + 0x634) = 1000;
      *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x650) + local_74 * 2;
      mca_vote(*(undefined8 *)(param_1 + 8),"wire_qc",1,1);
      __mca_log_info("[mca_quick_charge]%s:%d set adp volt %d cur %d\n",
                     "mca_qc_quick_charge_open_path",0x5dc,*(undefined4 *)(param_1 + 0x630),
                     *(undefined4 *)(param_1 + 0x634));
      protocol_class_set_adapter_volt_and_curr
                (*(undefined4 *)(param_1 + 0x600),*(undefined4 *)(param_1 + 0x630),
                 *(undefined4 *)(param_1 + 0x634));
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
                iVar8 = *(int *)(param_1 + 0x630);
                iVar9 = local_6c - iVar8;
                iVar5 = -iVar9;
                if (-1 < iVar9) {
                  iVar5 = iVar9;
                }
                if (iVar5 < 0x5dd) {
                  __mca_log_info("[mca_quick_charge]%s:%d qc vbus tune status[%d]: %d\n",
                                 "mca_qc_quick_charge_open_path",0x5e5,iVar4,5);
                  uVar3 = platform_class_cp_set_charging_enable(0,1);
                  if (uVar3 == 0) {
                    uVar7 = mca_quick_charge_msleep(300,param_1);
                    if ((int)uVar7 != 0) goto LAB_0010fdf4;
                    platform_class_cp_get_charging_enabled(uVar7,local_78);
                    if (local_78[0] == '\0') {
                      __mca_log_err("[mca_quick_charge]%s:%d open path enable cp charging failed, retry\n"
                                    ,"mca_qc_quick_charge_open_path",0x614);
                      *(int *)(param_1 + 0x8cc) = *(int *)(param_1 + 0x8cc) + 1;
                      uVar7 = mca_qc_retry_to_enable_cp(param_1);
                      if ((int)uVar7 != 0) goto LAB_0010fdf4;
                      platform_class_cp_get_charging_enabled(uVar7,local_78);
                      if (local_78[0] == '\0') {
                        if (4 < *(int *)(param_1 + 0x8cc)) {
                          *(undefined4 *)(param_1 + 0x8cc) = 0;
                        }
                        mca_charge_mievent_report(1,param_1 + 0x60c,1);
                        goto LAB_0010fdf4;
                      }
                      *(undefined4 *)(param_1 + 0x8cc) = 0;
                      pcVar6 = "[mca_quick_charge]%s:%d retry enable cp charging success\n";
                      uVar7 = 0x61b;
                    }
                    else {
                      pcVar6 = "[mca_quick_charge]%s:%d open path enable cp charging success\n";
                      uVar7 = 0x627;
                    }
                    __mca_log_info(pcVar6,"mca_qc_quick_charge_open_path",uVar7);
                    uVar3 = 0;
                  }
                  else {
                    __mca_log_err("[mca_quick_charge]%s:%d open path enable cp charging fail\n",
                                  "mca_qc_quick_charge_open_path",0x600);
                  }
                  break;
                }
LAB_0010ff00:
                if (0x5db < iVar8 - local_6c) goto LAB_0010ff0c;
                iVar5 = *(int *)(param_1 + 0x8c8);
                iVar9 = 4;
                if ((local_70 == 2) || (0x5db < local_6c - iVar8)) goto LAB_0010ff14;
                iVar9 = 0;
              }
              else {
                if (local_70 != 1) {
                  iVar8 = *(int *)(param_1 + 0x630);
                  goto LAB_0010ff00;
                }
LAB_0010ff0c:
                iVar5 = *(int *)(param_1 + 0x8c8);
                iVar9 = 3;
LAB_0010ff14:
                iVar5 = iVar5 + 1;
                *(int *)(param_1 + 0x8c8) = iVar5;
              }
              if (iVar5 < 0x28) {
                __mca_log_info("[mca_quick_charge]%s:%d qc vbus tune status[%d]: %d\n",
                               "mca_qc_quick_charge_open_path",0x5e5,iVar4,iVar9);
                if (iVar9 == 3) {
                  iVar5 = *(int *)(param_1 + 0x630);
                  iVar8 = 200;
                  if (*(int *)(param_1 + 0x5d8) != 7) {
                    iVar8 = 0x14;
                  }
                }
                else {
                  if (iVar9 != 4) {
                    if (iVar9 != 1) goto LAB_0010ffc0;
                    goto LAB_0010fdf4;
                  }
                  iVar5 = *(int *)(param_1 + 0x630);
                  iVar8 = -200;
                  if (*(int *)(param_1 + 0x5d8) != 7) {
                    iVar8 = -0x14;
                  }
                }
                *(int *)(param_1 + 0x630) = iVar8 + iVar5;
                mca_quick_charge_req_adp_volt_and_cur(param_1);
                goto LAB_0010ffc0;
              }
              *(undefined4 *)(param_1 + 0x8c8) = 0;
              __mca_log_err("[mca_quick_charge]%s:%d XM_VBUS_TUNE_FAIL Reset QC 5V\n",
                            "mca_get_qc_vbus_tune_status",0x5a2);
              protocol_class_qc_set_volt_cmd(0,2);
              uVar7 = 6;
            }
            __mca_log_info("[mca_quick_charge]%s:%d qc vbus tune status[%d]: %d\n",
                           "mca_qc_quick_charge_open_path",0x5e5,iVar4,uVar7);
            goto LAB_0010fdf4;
          }
          mca_get_qc_vbus_tune_status_vbus_counts = mca_get_qc_vbus_tune_status_vbus_counts + 1;
          __mca_log_info("[mca_quick_charge]%s:%d qc vbus tune status[%d]: %d\n",
                         "mca_qc_quick_charge_open_path",0x5e5,iVar4,2);
LAB_0010ffc0:
          if (uVar3 != 0) break;
          iVar5 = mca_quick_charge_msleep(100,param_1);
          if (iVar5 != 0) goto LAB_0010fdf4;
          iVar4 = iVar4 + 1;
          uVar3 = 0;
        } while (iVar4 != 0x28);
      }
      else {
LAB_0010fdf4:
        uVar3 = 0xffffffff;
      }
    }
    else {
      __mca_log_err("[mca_quick_charge]%s:%d open path get vbat fail\n",
                    "mca_qc_quick_charge_open_path",0x5d3);
    }
  }
  else {
    __mca_log_err("[mca_quick_charge]%s:%d set cp_mode or adc failed\n",
                  "mca_qc_quick_charge_open_path",0x5cd);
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
      *(undefined4 *)(param_1 + 0x6b0) = local_3c;
    }
    else {
      *(int *)(param_1 + 0x5f4) = *(int *)(param_1 + 0x5f4) + 1;
    }
    iVar2 = 5;
    do {
      while( true ) {
        if (0xf9 < *(int *)(param_1 + 0x6b0)) goto LAB_00110260;
        iVar3 = 200;
        if (*(int *)(param_1 + 0x5d8) != 7) {
          iVar3 = 0x14;
        }
        iVar3 = iVar3 + *(int *)(param_1 + 0x630);
        *(int *)(param_1 + 0x630) = iVar3;
        protocol_class_set_adapter_volt_and_curr
                  (*(undefined4 *)(param_1 + 0x600),iVar3,*(undefined4 *)(param_1 + 0x634));
        uVar4 = mca_quick_charge_msleep(100,param_1);
        if ((int)uVar4 != 0) goto LAB_00110194;
        local_3c = 0;
        platform_class_cp_enable_adc(uVar4,1);
        iVar3 = platform_class_cp_get_bus_current(0,&local_3c);
        if (iVar3 == 0) break;
        *(int *)(param_1 + 0x5f4) = *(int *)(param_1 + 0x5f4) + 1;
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) goto LAB_00110260;
      }
      *(undefined4 *)(param_1 + 0x6b0) = local_3c;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
LAB_00110260:
    uVar4 = 0;
  }
  else {
LAB_00110194:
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
                    "strategy_quickchg_if_set_input_suspend",0x1390,local_2c);
      if (local_2c != 0) {
        *(undefined4 *)(param_3 + 0x5dc) = 0;
        *(undefined1 *)(param_3 + 0x971) = 0;
        *(undefined1 *)(param_3 + 0x368) = 0;
      }
      mca_vote(*(undefined8 *)(param_3 + 0x210),param_1,1,local_2c == 0);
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
    lVar3 = mca_get_effective_client(*(undefined8 *)(param_2 + 0x210));
    if (lVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = mca_get_effective_result(*(undefined8 *)(param_2 + 0x210));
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
    mca_vote(*(undefined8 *)(param_3 + 0x210),param_1,1,param_2 != 0);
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
    lVar3 = mca_get_effective_client(*(undefined8 *)(param_2 + 0x210));
    if (lVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar1 = mca_get_effective_result(*(undefined8 *)(param_2 + 0x210));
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
      mca_vote(*(undefined8 *)(param_3 + 0x218),param_1,1,local_30._4_4_);
      mca_vote(*(undefined8 *)(param_3 + 0x220),param_1,1,local_30 & 0xffffffff);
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
    lVar4 = mca_get_effective_client(*(undefined8 *)(param_2 + 0x218));
    if ((lVar4 == 0) ||
       (lVar5 = mca_get_effective_client(*(undefined8 *)(param_2 + 0x220)), lVar5 == 0)) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar1 = mca_get_effective_result(*(undefined8 *)(param_2 + 0x218));
      uVar2 = mca_get_effective_result(*(undefined8 *)(param_2 + 0x220));
      scnprintf(param_1,0x80,"single:eff_client:%s %d multi:eff_client:%s %d",lVar4,uVar1,lVar5,
                uVar2);
      uVar3 = 0;
    }
  }
  return uVar3;
}



undefined8 strategy_quickchg_smartchg_delta_fv_callback(long param_1,int param_2)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  
  piVar1 = (int *)mca_get_hwid_info();
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = param_2;
    if ((piVar1 != (int *)0x0) && (*piVar1 == 3)) {
      if (0x13 < param_2) {
        iVar3 = 0x14;
      }
      if (piVar1[1] != 1) {
        iVar3 = param_2;
      }
    }
    *(int *)(param_1 + 0x240) = iVar3;
    __mca_log_err("[mca_quick_charge]%s:%d effective_result: %d, info->smartchg_data.delta_fv %d\n",
                  "strategy_quickchg_smartchg_delta_fv_callback",0x1405,param_2);
    uVar2 = 0;
  }
  return uVar2;
}



undefined8 strategy_quickchg_smartchg_delta_ichg_callback(long param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d effective_result: %d\n",
                  "strategy_quickchg_smartchg_delta_ichg_callback",0x1410,param_2);
    *(undefined4 *)(param_1 + 0x244) = param_2;
    return 0;
  }
  return 0xffffffff;
}



undefined8 strategy_quickchg_smartchg_set_fcc_callback(long param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x364) = param_2;
    return 0;
  }
  return 0xffffffff;
}



undefined8 strategy_quickchg_smartchg_soc_limit_callback(long param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    __mca_log_err("[mca_quick_charge]%s:%d effective_result: %d\n",
                  "strategy_quickchg_smartchg_soc_limit_callback",0x142d,param_2);
    mca_vote(*(undefined8 *)(param_1 + 0x208),"soc_limit",1,param_2);
    return 0;
  }
  return 0xffffffff;
}



undefined8 strategy_quickchg_smartchg_pwr_boost_sts_callback(long param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x248) = param_2;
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
                  "strategy_quickchg_smartchg_update_baa_para",0x1468);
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
          goto LAB_00110ae0;
        }
        lVar9 = (lVar9 << 0x20) + 0x1800000000 >> 0x20;
        memcpy(&local_d0,(void *)(param_2 + lVar9),(long)(int)puVar1[5] * 0xc);
        *(undefined8 **)(puVar1 + 6) = &local_d0;
        uVar3 = puVar1[2];
        uVar4 = puVar1[5];
        if (((int)uVar3 < 0) || (*(int *)(param_1 + 0x4f0) <= (int)uVar3)) {
          __mca_log_err("[mca_quick_charge]%s:%d temp_para_size: %d, temp_range.idx: %d is invalid\n"
                        ,"strategy_quickchg_smartchg_update_baa_para",0x1477,
                        *(int *)(param_1 + 0x4f0) <= (int)uVar3,uVar3);
        }
        else {
          puVar10 = (undefined4 *)(*(long *)(param_1 + 0x4f8) + (ulong)uVar3 * 0x50);
          piVar2 = puVar10 + 8;
          if (puVar1[1] != 0) {
            piVar2 = puVar10 + 0xe;
          }
          __mca_log_info("[mca_quick_charge]%s:%d wired para type: %d, ffc: %d, idx: %d, size: %d => %d, temp: %d:%d => %d:%d\n"
                         ,"strategy_quickchg_smartchg_baa_update_volt_info",0x1441,*puVar1,puVar1[1]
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
                  __mca_log_info("[mca_quick_charge]%s:%d volt_para[%d] voltage: %d, current_max: %d, current_min: %d\n"
                                 ,"strategy_quickchg_smartchg_baa_update_volt_info",0x144c,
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
LAB_00110ad0:
                    // WARNING: Does not return
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x110ad4);
                    (*pcVar6)();
                  }
                  lVar12 = *(long *)(puVar1 + 6);
                  *(undefined4 *)(lVar7 + uVar13) = *(undefined4 *)(lVar12 + uVar13);
                  if (uVar11 < uVar13 + 4 || uVar11 - (uVar13 + 4) == 0) goto LAB_00110ad0;
                  *(undefined4 *)(lVar7 + uVar13 + 4) = *(undefined4 *)(lVar12 + uVar13 + 4);
                  if (uVar11 < uVar13 + 8 || uVar11 - (uVar13 + 8) == 0) goto LAB_00110ad0;
                  *(undefined4 *)(lVar7 + uVar13 + 8) = *(undefined4 *)(lVar12 + uVar13 + 8);
                  __mca_log_info("[mca_quick_charge]%s:%d new_volt_para[%d] voltage: %d, current_max: %d, current_min: %d\n"
                                 ,"strategy_quickchg_smartchg_baa_update_volt_info",0x1454,
                                 uVar14 & 0xffffffff);
                  uVar14 = uVar14 + 1;
                  uVar13 = uVar13 + 0xc;
                } while ((long)uVar14 < (long)(int)puVar1[5]);
              }
              uVar8 = *(undefined8 *)(piVar2 + 4);
              *(long *)(piVar2 + 4) = lVar7;
              *piVar2 = puVar1[5];
              kfree(uVar8);
              goto LAB_00110854;
            }
          }
          __mca_log_err("[mca_quick_charge]%s:%d volt para no mem\n",
                        "strategy_quickchg_smartchg_baa_update_volt_info",0x1445);
        }
LAB_00110854:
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
LAB_00110ae0:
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


