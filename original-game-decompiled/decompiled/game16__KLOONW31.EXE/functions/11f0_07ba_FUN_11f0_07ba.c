
/* ==== FUN_11f0_07ba @ 11f0:07ba ==== 
 * signature: undefined __stdcall16far FUN_11f0_07ba(int * param_1, undefined2 param_2, int * param_3, undefined2 param_4, ulong * param_5, undefined2 param_6, uint param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, int * param_13)
 * body: 11f0:07ba-11f0:0a6c
 */

void __stdcall16far
FUN_11f0_07ba(int *param_1,undefined2 param_2,int *param_3,undefined2 param_4,ulong *param_5,
             undefined2 param_6,uint param_7,undefined4 param_8,undefined4 param_9,
             undefined4 param_10,undefined4 param_11,undefined4 param_12,int *param_13)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  ulong uVar6;
  uint uVar7;
  undefined2 local_16 [2];
  undefined2 local_12 [2];
  int local_e;
  int local_c;
  int iStack_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_c = 0;
  iStack_a = 0;
  local_4 = 0;
  local_6 = (int)param_9 - (int)param_8;
  local_8 = param_9._2_2_ - param_8._2_2_;
  uVar7 = local_8;
  uVar1 = FUN_10b8_0670(*(uint *)((int)param_12 + 0x20));
  pcVar4 = (char *)0x1018;
  uVar6 = FUN_1018_00d4(uVar1,uVar7);
  local_e = (int)uVar6;
  if (DAT_1628_0e04 != (long *)0x0) {
    if ((((DAT_1628_0e00 < local_e) || (DAT_1628_0e02 < local_6)) ||
        (*(int *)((int)*DAT_1628_0e04 + 0x20) != *(int *)((int)param_12 + 0x20))) ||
       (*(long *)((int)*DAT_1628_0e04 + 0x40) == 0)) {
      pcVar4 = (char *)&DAT_1628_1140;
      FUN_1140_0996(DAT_1628_0e04);
      DAT_1628_0e04 = (long *)0x0;
    }
    else {
      FUN_1010_0bd8(local_6 + (int)param_8,local_8 + param_8._2_2_,(int)param_8,param_8._2_2_,
                    (undefined2 *)((int)*DAT_1628_0e04 + 6),(int)((ulong)*DAT_1628_0e04 >> 0x10));
      pcVar4 = (char *)s_iTime_1628_100d + 3;
      FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_16),
                    (undefined2 *)CONCAT22(unaff_SS,local_12),*DAT_1628_0e04);
      uVar3 = local_12[1];
      iVar2 = local_12[0];
      *(uint *)(iVar2 + 0xe) = uVar1;
      *(long *)(iVar2 + 4) = (long)(int)local_8;
      *(long *)(iVar2 + 8) = (long)local_6;
    }
  }
  if (DAT_1628_0e04 == (long *)0x0) {
    pcVar4 = (char *)s__C_FILE_INFO__1628_11fe + 2;
    DAT_1628_0e04 =
         FUN_1200_0142(0,param_12,(int)param_8,(int)((ulong)param_8 >> 0x10),(int)param_9,
                       (int)((ulong)param_9 >> 0x10));
    if ((int)((ulong)DAT_1628_0e04 >> 0x10) == 0 && (long *)DAT_1628_0e04 == (long *)0x0)
    goto LAB_11f0_0a3b;
    DAT_1628_0e00 = local_e;
    uVar3 = (undefined2)((ulong)*DAT_1628_0e04 >> 0x10);
    iVar2 = (int)*DAT_1628_0e04;
    DAT_1628_0e02 = *(int *)(iVar2 + 10) - *(int *)(iVar2 + 6);
  }
  if (((*(int *)((int)*DAT_1628_0e04 + 0x20) < 8) ||
      (((int *)CONCAT22(param_2,param_1) != (int *)0x0 && (DAT_1628_11d0 == 0)))) ||
     ((param_7 != 0 && (((param_7 != 8 && (param_7 != 4)) && (param_7 != 0xc)))))) {
    local_4 = CREATECOMPATIBLEDC(pcVar4,DAT_1628_0f82);
    pcVar4 = (char *)0x1778;
    iStack_a = CREATECOMPATIBLEBITMAP(0x1778,local_6 + 1,local_8);
    if ((local_4 == 0) || (iStack_a == 0)) goto LAB_11f0_0a3b;
    pcVar4 = (char *)0x1778;
    local_c = SELECTOBJECT(0x1778,iStack_a);
    if (local_c == 0) goto LAB_11f0_0a3b;
    FUN_10b8_087c(local_4);
    BITBLT((undefined2 *)&DAT_1628_10b8,0x20,0xcc,(int)param_8,(int)((ulong)param_8 >> 0x10),
           DAT_1628_0f82,local_6,local_8,0,0);
    SELECTOBJECT(0x1778,local_c);
    FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_16),
                  (undefined2 *)CONCAT22(unaff_SS,local_12),*DAT_1628_0e04);
    local_c = 0;
    GETDIBITS();
  }
  FUN_1050_152e((int *)CONCAT22(param_2,param_1),(int *)CONCAT22(param_4,param_3),
                (ulong *)CONCAT22(param_6,param_5),param_7,param_8,param_9,param_10,param_11,
                (int *)*DAT_1628_0e04,param_13);
  if ((int *)CONCAT22(param_2,param_1) != (int *)0x0) {
    FUN_1010_09b2((int *)&param_8,unaff_SS,(int *)&param_8,unaff_SS,
                  (int *)((int)*(undefined4 *)CONCAT22(param_2,param_1) + 2),
                  (int)((ulong)*(undefined4 *)CONCAT22(param_2,param_1) >> 0x10));
  }
  iVar2 = (int)((ulong)param_9 >> 0x10);
  pcVar4 = (char *)0x1040;
  FUN_1040_0092((ulong *)CONCAT22(param_6,param_5),param_8,(int)param_9,iVar2,param_8,(int)param_9,
                iVar2,*DAT_1628_0e04);
LAB_11f0_0a3b:
  pcVar5 = pcVar4;
  if (local_c != 0) {
    pcVar5 = (char *)0x1778;
    SELECTOBJECT(pcVar4,local_c);
  }
  pcVar4 = pcVar5;
  if (iStack_a != 0) {
    pcVar4 = (char *)0x1778;
    DELETEOBJECT(pcVar5,iStack_a);
  }
  if (local_4 != 0) {
    DELETEDC(pcVar4,local_4);
  }
  return;
}


