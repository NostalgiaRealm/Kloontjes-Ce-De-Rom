
/* ==== FUN_15d0_ae3c @ 15d0:ae3c ==== 
 * signature: undefined __stdcall16far FUN_15d0_ae3c(int * param_1, undefined2 * param_2, int * param_3, undefined2 param_4, long * param_5)
 * body: 15d0:ae3c-15d0:af7d
 */

/* WARNING: Removing unreachable block (ram,0x15d0af3a) */
/* WARNING: Removing unreachable block (ram,0x15d0af4f) */

void __stdcall16far
FUN_15d0_ae3c(int *param_1,undefined2 *param_2,int *param_3,undefined2 param_4,long *param_5)

{
  undefined2 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  int local_c;
  undefined2 local_8;
  long local_6;
  
  local_6 = 0;
  local_8 = 0;
  iVar2 = FUN_1418_01c8(0,param_4,(int *)param_3,(int)((ulong)param_3 >> 0x10));
  pcVar3 = (char *)0x0;
  local_c = 0;
  puVar5 = FUN_1068_05e8(2,0x10e);
  iVar4 = (int)((ulong)puVar5 >> 0x10);
  *param_1 = (int)(uint *)puVar5;
  ((int *)param_1)[1] = iVar4;
  if (iVar4 == 0 && *param_1 == 0) {
    local_8 = 0xff94;
  }
  else {
    pcVar6 = (char *)FUN_1010_03d6((int *)0x0,0,*(undefined2 **)param_1);
    local_c = (int)((ulong)pcVar6 >> 0x10);
    pcVar3 = (char *)pcVar6;
    local_6 = FUN_1600_b146((undefined4 *)0x0,
                            (long *)CONCAT13((char)((ulong)pcVar6 >> 0x18),
                                             CONCAT12((char)((ulong)pcVar6 >> 0x10),pcVar3 + 0x106))
                            ,param_5);
    if (((int)((ulong)local_6 >> 0x10) == 0 && (int)local_6 == 0) &&
       (local_6 = FUN_1600_cf50(pcVar3,local_c,pcVar3 + 0x10a,local_c,
                                (char *)s_M6106__MATH___floating_point_err_1628_22b7 + 0x1f,0x1620,1
                                ,*(undefined4 *)(pcVar3 + 0x106)),
       (int)((ulong)local_6 >> 0x10) == 0 && (int)local_6 == 0)) {
      if (iVar2 == 0) {
        puVar1 = (undefined2 *)((int)**(undefined4 **)(pcVar3 + 0x10a) + 0x2c);
        local_6 = (*(code *)*puVar1)();
        if (local_6 == -0x7ffbffff) {
          local_6 = 0;
        }
        if (local_6 != 0) goto LAB_15d0_af57;
      }
      *param_2 = 1;
    }
  }
LAB_15d0_af57:
  if (local_c != 0 || pcVar3 != (char *)0x0) {
    FUN_1010_0404();
  }
  FUN_15d0_bb7a(local_8,(int)local_6,(int)((ulong)local_6 >> 0x10));
  return;
}


