
/* ==== FUN_1040_0830 @ 1040:0830 ==== 
 * signature: undefined __stdcall16far FUN_1040_0830(uint * param_1)
 * body: 1040:0830-1040:09eb
 */

void __stdcall16far FUN_1040_0830(uint *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong uVar5;
  undefined4 local_c;
  uint uStack_8;
  undefined4 local_6;
  
  if ((*(byte *)*(undefined4 *)&DAT_1628_0f7e & 2) == 0) {
    FUN_1368_0000(*(long *)((-(uint)((*(byte *)((int)(uint *)param_1 + 3) & 0x80) != 0) & 2 |
                             (uint)((*(byte *)((int)(uint *)param_1 + 5) & 0x80) != 0) |
                            -(uint)((*(byte *)((int)(uint *)param_1 + 1) & 0x80) != 0) & 4) * 4 +
                           0x16b4));
  }
  else {
    if (*(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) != 0) {
      FUN_1308_08a6((undefined4 *)(uint *)param_1,param_1._2_2_);
    }
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
    if (((*(uint *)(iVar3 + 0x24) != *param_1) || (((uint *)param_1)[1] != *(uint *)(iVar3 + 0x26)))
       || (((uint *)param_1)[2] != *(uint *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x28))) {
      if (((*(long *)*(undefined4 *)&DAT_1628_2a10 == 0) ||
          ((*(int *)&DAT_1628_0f00 == 0 && (*(int *)&DAT_1628_0f72 == 0)))) ||
         (8 < *(int *)&DAT_1628_0f8a)) {
        local_c = *(undefined4 *)param_1;
        uStack_8 = ((uint *)param_1)[2];
      }
      else {
        local_6 = FUN_1048_0238(param_1);
        uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
        iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
        *(undefined2 *)(iVar3 + 0x50) = (int)local_6;
        *(undefined2 *)(iVar3 + 0x52) = (int)((ulong)local_6 >> 0x10);
        FUN_1028_0a00((int *)0x0,0,(int *)0x0);
        FUN_1048_02d2(&local_c,CONCAT22((int)local_6,unaff_SS));
      }
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
      *(undefined4 *)(iVar3 + 0x24) = local_c;
      *(uint *)(iVar3 + 0x28) = uStack_8;
      if (*(char *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x108) == '\x01') {
        FUN_1360_0c26();
      }
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
      *(undefined4 *)(iVar3 + 0xd6) = local_c;
      *(uint *)(iVar3 + 0xda) = uStack_8;
      if (((*(int *)&DAT_1628_0f00 == 0) && (*(int *)&DAT_1628_0f72 == 0)) ||
         (8 < *(int *)&DAT_1628_0f8a)) {
        uVar5 = FUN_10f0_098e((undefined4 *)CONCAT22(unaff_SS,&local_c));
      }
      else {
        uVar5 = FUN_1040_0b2c((int)local_6);
      }
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
      *(undefined2 *)(iVar3 + 0xf2) = (int)uVar5;
      *(undefined2 *)(iVar3 + 0xf4) = (int)(uVar5 >> 0x10);
      pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x40);
      *pbVar1 = *pbVar1 | 1;
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
      if ((*(long *)(iVar3 + 0x3a) != 0) &&
         ((*(int *)&DAT_1628_0f82 == *(int *)&DAT_1628_0d42 || (*(int *)&DAT_1628_2c3e != 0)))) {
        uVar2 = *(undefined4 *)*(undefined4 *)(iVar3 + 0x3a);
        FUN_1090_0508((int)uVar2,(int)((ulong)uVar2 >> 0x10));
      }
    }
  }
  return;
}


