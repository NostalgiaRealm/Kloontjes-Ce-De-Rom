
/* ==== FUN_1018_011e @ 1018:011e ==== 
 * signature: undefined __stdcall16far FUN_1018_011e(uint * param_1)
 * body: 1018:011e-1018:023a;1018:023c-1018:027e;1018:0280-1018:02cf
 */

void __stdcall16far FUN_1018_011e(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  ulong uVar4;
  undefined4 local_c;
  uint uStack_8;
  undefined4 local_6;
  
  if ((*(byte *)*(undefined4 *)&DAT_1628_0f7e & 2) == 0) {
    FUN_1360_0d16(*(long *)((-(uint)((*(byte *)((int)(uint *)param_1 + 3) & 0x80) != 0) & 2 |
                             (uint)((*(byte *)((int)(uint *)param_1 + 5) & 0x80) != 0) |
                            -(uint)((*(byte *)((int)(uint *)param_1 + 1) & 0x80) != 0) & 4) * 4 +
                           0x16b4));
  }
  else {
    if (*(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) != 0) {
      FUN_1308_08a6((undefined4 *)(uint *)param_1,param_1._2_2_);
    }
    uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
    if (((*(uint *)(iVar2 + 0x2a) != *param_1) || (((uint *)param_1)[1] != *(uint *)(iVar2 + 0x2c)))
       || (((uint *)param_1)[2] != *(uint *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x2e))) {
      if (((*(long *)*(undefined4 *)&DAT_1628_2a10 == 0) ||
          ((*(int *)&DAT_1628_0f00 == 0 && (*(int *)&DAT_1628_0f72 == 0)))) ||
         (8 < *(int *)&DAT_1628_0f8a)) {
        local_c = *(undefined4 *)param_1;
        uStack_8 = ((uint *)param_1)[2];
      }
      else {
        local_6 = FUN_1048_0238(param_1);
        uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
        iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
        *(undefined2 *)(iVar2 + 0x54) = (int)local_6;
        *(undefined2 *)(iVar2 + 0x56) = (int)((ulong)local_6 >> 0x10);
        FUN_1028_0a00((int *)0x0,0,(int *)0x0);
        FUN_1048_02d2(&local_c,CONCAT22((int)local_6,unaff_SS));
      }
      uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
      iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
      *(undefined4 *)(iVar2 + 0x2a) = local_c;
      *(uint *)(iVar2 + 0x2e) = uStack_8;
      if (*(char *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x108) == '\x01') {
        FUN_1360_0c26();
      }
      uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar2 = (int)*(undefined4 *)&DAT_1628_0f7e;
      *(undefined4 *)(iVar2 + 0xdc) = local_c;
      *(uint *)(iVar2 + 0xe0) = uStack_8;
      if (((*(int *)&DAT_1628_0f00 == 0) && (*(int *)&DAT_1628_0f72 == 0)) ||
         (8 < *(int *)&DAT_1628_0f8a)) {
        uVar4 = FUN_10f0_098e((undefined4 *)CONCAT22(unaff_SS,&local_c));
      }
      else {
        uVar4 = FUN_1040_0b2c((int)local_6);
      }
      uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar2 = (int)*(undefined4 *)&DAT_1628_0f7e;
      *(undefined2 *)(iVar2 + 0xfa) = (int)uVar4;
      *(undefined2 *)(iVar2 + 0xfc) = (int)(uVar4 >> 0x10);
      uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
      iVar2 = (int)*(undefined4 *)&DAT_1628_2b18;
      if ((*(long *)(iVar2 + 0x3a) != 0) &&
         ((*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42 || (*(int *)&DAT_1628_2c3e != 0)))) {
        uVar1 = *(undefined4 *)*(undefined4 *)(iVar2 + 0x3a);
        FUN_1090_0508((int)uVar1,(int)((ulong)uVar1 >> 0x10));
      }
    }
  }
  return;
}


