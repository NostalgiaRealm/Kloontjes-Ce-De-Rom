
/* ==== FUN_1610_1cfe @ 1610:1cfe ==== 
 * signature: uint __stdcall16far FUN_1610_1cfe(uint * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6, uint param_7, int param_8, uint param_9, undefined2 param_10, int param_11, undefined4 param_12)
 * body: 1610:1cfe-1610:1d94;1610:1d96-1610:1e9a
 */

uint __stdcall16far
FUN_1610_1cfe(uint *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined4 *param_5,undefined2 param_6,uint param_7,int param_8,uint param_9,
             undefined2 param_10,int param_11,undefined4 param_12)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined3 extraout_var;
  ulong uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uStack_1a;
  char local_13;
  undefined4 *local_12;
  undefined2 uStack_10;
  ulong local_e;
  undefined4 local_a;
  
  local_13 = '\0';
  local_12 = (undefined4 *)0x0;
  uStack_10 = 0;
  local_e = 0;
  if ((-1 < param_8) && ((0 < param_8 || (1 < param_7)))) {
    local_12 = param_5 + 2;
    uStack_10 = param_6;
    local_e = CONCAT22(param_8,param_7) - 1;
  }
  iVar5 = (int)param_12;
  uVar7 = (undefined2)((ulong)param_12 >> 0x10);
  if (0 < param_11) {
    iVar2 = param_11 * 0x18 + iVar5;
    local_a = (char *)CONCAT22(uVar7,(char *)(iVar2 + 0xfa8));
    piVar3 = (int *)*(uint *)(iVar5 + param_11 * 0x14 + 0x552e);
    iVar6 = *(int *)(iVar5 + param_11 * 0x14 + 0x5530);
    if (iVar6 != 0 || piVar3 != (int *)0x0) {
      piVar3 = (int *)FUN_1610_1bf4((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_5,
                                    param_6,CONCAT22(param_8,param_7),CONCAT22(param_10,param_9),
                                    param_11,(int *)CONCAT22(iVar6,piVar3));
      local_13 = (char)piVar3;
    }
    uVar4 = ZEXT24(piVar3);
    if (local_13 != '\0') goto LAB_1610_1d8d;
    if (*local_a == '\x10') {
      if (*(int *)(iVar2 + 0xfae) != 0) {
        cVar1 = FUN_1110_0000((long *)CONCAT22(param_2,param_1),
                              (undefined4 *)CONCAT22(param_4,param_3),
                              (undefined4 *)CONCAT22(uStack_10,local_12),local_e,
                              CONCAT22(param_10,param_9),
                              CONCAT22(*(int *)(iVar2 + 0xfae),*(undefined2 *)(iVar2 + 0xfac)));
        uVar4 = CONCAT31(extraout_var,cVar1);
        if (cVar1 != '\0') goto LAB_1610_1d8d;
      }
    }
  }
  piVar3 = (int *)*(uint *)(iVar5 + 0x552e);
  if (*(int *)(iVar5 + 0x5530) != 0 || piVar3 != (int *)0x0) {
    piVar3 = (int *)FUN_1610_1bf4((uint *)CONCAT22(param_2,param_1),param_3,param_4,param_5,param_6,
                                  CONCAT22(param_8,param_7),CONCAT22(param_10,param_9),0,
                                  (int *)CONCAT22(*(int *)(iVar5 + 0x5530),piVar3));
    local_13 = (char)piVar3;
  }
  uVar4 = ZEXT24(piVar3);
  if (local_13 == '\0') {
    iVar6 = 1;
    uStack_1a = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar5 = (int)*(undefined4 *)*DAT_1628_2592;
    if (0 < *(int *)(iVar5 + 8)) {
      iVar2 = 0x18;
      do {
        iVar5 = *(int *)(iVar5 + iVar2 + 8) * 0x168 + *DAT_1628_0bea;
        piVar3 = (int *)*(uint *)(iVar5 + -0x144);
        iVar5 = *(int *)(iVar5 + -0x142);
        if (iVar5 != 0 || piVar3 != (int *)0x0) {
          piVar3 = (int *)FUN_1510_0068((long *)CONCAT22(param_2,param_1),
                                        (undefined4 *)CONCAT22(param_4,param_3),
                                        (undefined4 *)CONCAT22(uStack_10,local_12),local_e,param_9,
                                        param_10,(int *)CONCAT22(iVar5,piVar3));
          uVar4 = ZEXT24(piVar3);
          if ((char)piVar3 != '\0') goto LAB_1610_1d8d;
        }
        iVar2 = iVar2 + 0x18;
        iVar6 = iVar6 + 1;
        uStack_1a = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar5 = (int)*(undefined4 *)*DAT_1628_2592;
      } while (iVar6 <= *(int *)(iVar5 + 8));
    }
    return (uint)piVar3 & 0xff00;
  }
LAB_1610_1d8d:
  return (uint)CONCAT31((int3)(uVar4 >> 8),1);
}


