
/* ==== FUN_1220_0596 @ 1220:0596 ==== 
 * signature: undefined __stdcall16far FUN_1220_0596(uint param_1, long param_2)
 * body: 1220:0596-1220:05aa;1220:05ac-1220:067e;1220:0680-1220:06fa
 */

void __stdcall16far FUN_1220_0596(uint param_1,long param_2)

{
  undefined2 extraout_DX;
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  if ((param_1 & 0x2000) == 0) {
    if (0 < (int)param_2) {
      uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
      if ((((int)param_2 <= *(int *)(iVar1 + 8)) && (0xffff < param_2)) &&
         (param_2._2_2_ <=
          *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_2 * 0x18 + iVar1 + 8) * 0x168 + 0xe)))
      {
        FUN_13e0_004c((int)param_2,param_2._2_2_);
      }
    }
  }
  else {
    param_1 = param_1 & 0xdfff;
  }
  if ((param_1 & 0xd) != 0) {
    FUN_15d8_b4b8((long *)CONCAT22(unaff_SS,&param_2),2);
  }
  if (0 < (int)param_2) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
    if ((((int)param_2 <= *(int *)(iVar1 + 8)) && (0 < param_2._2_2_)) &&
       (param_2._2_2_ <=
        *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_2 * 0x18 + iVar1 + 8) * 0x168 + 0xe))) {
      iVar1 = FUN_1040_058e(0,param_2);
      if (iVar1 == 0) {
        if ((param_1 & 1) == 0) {
          FUN_1170_0000((int)param_2);
        }
        else {
          uVar2 = FUN_1608_4af8(2);
          FUN_1170_0000((int)param_2);
          FUN_1608_4af8((char)uVar2);
        }
        *(undefined1 *)0x4616 = 1;
        FUN_10d0_0284(param_1,(int)param_1 >> 0xf,0x13,param_2);
        if (0 < (int)param_2) {
          uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
          iVar1 = (int)*(undefined4 *)*DAT_1628_2592;
          if ((((int)param_2 <= *(int *)(iVar1 + 8)) && (0 < param_2._2_2_)) &&
             ((param_2._2_2_ <=
               *(int *)((int)*DAT_1628_0bea + *(int *)((int)param_2 * 0x18 + iVar1 + 8) * 0x168 +
                       0xe) && (param_1 != 0)))) {
            uVar2 = extraout_DX;
            iVar1 = FUN_1010_0052(param_2);
            *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | param_1;
          }
        }
      }
    }
  }
  return;
}


