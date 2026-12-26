
/* ==== FUN_1608_d56e @ 1608:d56e ==== 
 * signature: undefined __stdcall16far FUN_1608_d56e(char param_1, int * param_2, undefined2 param_3, undefined4 param_4, int param_5)
 * body: 1608:d56e-1608:d590;1608:d592-1608:d6ce;1608:d6d0-1608:d6f1
 */

void __stdcall16far
FUN_1608_d56e(char param_1,int *param_2,undefined2 param_3,long param_4,int param_5)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 local_6;
  
  if ((*param_2 == (int)param_4) && (param_2[1] == param_4._2_2_)) {
    local_6._3_1_ = '\0';
  }
  else {
    local_6._3_1_ = '\x01';
  }
  if (((local_6._3_1_ != '\0') && (param_4._2_2_ == 0)) &&
     ((param_1 == '\0' || (*(char *)0x467a == '\0')))) {
    uVar2 = FUN_10d8_0024(param_5);
    if ((char)uVar2 != '\0') {
      iVar3 = FUN_15d8_2338(param_5 - 1);
      if (iVar3 != 0) {
        FUN_1608_d55a(param_5);
        goto LAB_1608_d5dc;
      }
    }
    FUN_11d8_042c(param_5);
  }
LAB_1608_d5dc:
  if ((param_4._2_2_ == 0) || (*DAT_1628_105e == '\0')) {
    puVar4 = FUN_1010_0024(&local_6,0);
    *(undefined4 *)param_2 = *puVar4;
  }
  else if (local_6._3_1_ != '\0') {
    FUN_11d8_042c(param_5);
    puVar4 = FUN_1010_0024(&local_6,0);
    *(undefined4 *)param_2 = *puVar4;
    if (0 < (int)param_4) {
      uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar3 = (int)*(undefined4 *)*DAT_1628_2592;
      if (((int)param_4 <= *(int *)(iVar3 + 8)) && (0xffff < param_4)) {
        if (param_4._2_2_ <=
            *(int *)(*(int *)((int)param_4 * 0x18 + iVar3 + 8) * 0x168 + *DAT_1628_0bea + 0xe)) {
          iVar3 = FUN_1040_058e(0,param_4);
          if (iVar3 == 0) {
            iVar3 = FUN_1040_058e(6,param_4);
            if (iVar3 != 0) {
              *(long *)param_2 = param_4;
              lVar6 = param_4;
              piVar5 = (int *)FUN_1010_01b6(param_4);
              bVar1 = FUN_15c0_f30a(4,(int *)CONCAT22(param_4._2_2_,piVar5));
              FUN_1608_b3ae((uint)!bVar1,param_5,lVar6);
              return;
            }
          }
        }
      }
    }
  }
  return;
}


