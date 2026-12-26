
/* ==== FUN_1610_15c2 @ 1610:15c2 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_15c2(undefined4 param_1, undefined2 param_2, char * param_3, undefined2 param_4)
 * body: 1610:15c2-1610:1616;1610:1618-1610:16c9
 */

undefined4 __stdcall16far
FUN_1610_15c2(undefined4 param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_SS;
  char *local_32;
  undefined2 local_30;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  int local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  char *local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  puVar1 = FUN_1010_0024(&local_10,0);
  local_c = *puVar1;
  local_2e = 0;
  local_22 = 0;
  local_1c = param_2;
  local_1a = 0xffff;
  local_32 = param_3;
  local_30 = param_4;
  local_1e = (int)*param_3;
  if (*param_3 == '\0') {
    return 0;
  }
  local_26 = 0;
  local_8 = local_c;
  if (local_1e == 0x10) {
    local_8 = *(undefined4 *)(param_3 + 4);
    iVar3 = *(int *)(param_3 + 6);
    iVar2 = (int)local_8;
    if (0 < iVar2) {
      uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
      if (((iVar2 <= *(int *)(iVar4 + 8)) && (0 < iVar3)) &&
         (iVar3 <= *(int *)((int)*DAT_1628_0bea + *(int *)(iVar2 * 0x18 + iVar4 + 8) * 0x168 + 0xe))
         ) {
        uVar5 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_4),CONCAT22(iVar3,iVar2));
        if ((char)uVar5 == '\0') goto LAB_1610_16be;
        iVar2 = FUN_1010_0052(local_8);
        local_26 = CONCAT22(iVar3,iVar2);
      }
    }
  }
  local_2a = param_1;
  local_14 = param_3 + 0x18;
  local_12 = param_4;
  FUN_1010_0d56((int *)&local_32,unaff_SS);
  if (local_8._2_2_ != 0) {
    FUN_1040_0814(local_4,local_8);
  }
LAB_1610_16be:
  return CONCAT22(local_16,local_18);
}


