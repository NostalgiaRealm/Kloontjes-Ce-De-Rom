
/* ==== FUN_1530_06ee @ 1530:06ee ==== 
 * signature: undefined2 __stdcall16far FUN_1530_06ee(byte * param_1)
 * body: 1530:06ee-1530:072a;1530:072c-1530:0763
 */

undefined2 __stdcall16far FUN_1530_06ee(byte *param_1)

{
  int iVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined2 uVar5;
  
  if (param_1 == (byte *)0x0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
    iVar1 = (int)*(undefined4 *)0x4660;
    FUN_15d0_bf3e(*(int *)(iVar1 + 0x5f1a),*(int *)(iVar1 + 0x5f1a));
    uVar2 = extraout_AH_00;
  }
  else {
    iVar1 = FUN_15d0_bcac(*(int *)((int)*(undefined4 *)0x4660 + 0x5f1a));
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    if (*param_1 == 0xff) {
      uVar3 = 0xffff;
      pbVar4 = (byte *)param_1;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar4 != 0);
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)*param_1;
    }
    FUN_15d0_be5e(uVar3,(undefined2 *)CONCAT22(uVar5,(byte *)param_1 + 1),iVar1);
    uVar2 = extraout_AH;
  }
  return CONCAT11(uVar2,1);
}


