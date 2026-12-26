
/* ==== FUN_15e8_7f3e @ 15e8:7f3e ==== 
 * signature: undefined __cdecl16far FUN_15e8_7f3e(void)
 * body: 15e8:7f3e-15e8:8018
 */

void __cdecl16far FUN_15e8_7f3e(void)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_e;
  long local_a;
  undefined4 *local_6;
  
  FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_e));
  if ((local_e == 8) && (0x2a < local_a)) {
    FUN_11d0_002c(*(undefined4 *)0xbc2a);
    uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbc30 >> 0x10);
    iVar2 = (int)*(undefined4 *)*(undefined4 *)0xbc30;
    iVar2 = FUN_15e8_81d6((undefined4 **)CONCAT22(unaff_SS,&local_6),*(undefined4 *)(iVar2 + 0x2c),
                          *(undefined2 *)(iVar2 + 0x2a),0x10,0x3b,*(undefined4 *)0xbc2a);
    if (iVar2 != 0) {
      *(int *)0xbc28 = iVar2;
      return;
    }
    uVar3 = FUN_1158_0d48((uint)local_a);
    *(undefined2 *)((int)*local_6 + 0x30) = uVar3;
    FUN_15f0_3c62((uint)local_a,local_6,(int *)*(undefined4 *)0xbcf2);
    FUN_11d0_0000(local_6);
    *(undefined2 *)((int)*local_6 + 0x16) =
         *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0xbc30 + 0x12);
    pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)0xbc30 + 0x27);
    *pbVar1 = *pbVar1 | 1;
    return;
  }
  FUN_15e8_97c4(0x16);
  return;
}


