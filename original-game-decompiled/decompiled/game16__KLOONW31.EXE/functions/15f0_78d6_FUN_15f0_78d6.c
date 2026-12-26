
/* ==== FUN_15f0_78d6 @ 15f0:78d6 ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_78d6(uint param_1, int param_2)
 * body: 15f0:78d6-15f0:7971
 */

undefined2 __stdcall16far FUN_15f0_78d6(uint param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined1 extraout_AH;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  
  puVar6 = FUN_15e8_b068((uint *)0x0,'\0',param_1,
                         (int *)*(undefined4 *)
                                 (param_2 * 0x16 + (int)*(undefined4 *)*(undefined4 *)0xbce2 + 0x16)
                        );
  puVar3 = (uint *)puVar6;
  if (puVar6 != (uint *)0x0) {
    puVar1 = puVar3 + 2;
    puVar3 = (uint *)(*puVar1 * 0xe);
    uVar2 = *(undefined4 *)
             *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0xbce2 + param_2 * 0x16 + 0x1a);
    uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar4 = (int)uVar2;
    if ((*(int *)((int)puVar3 + iVar4 + 0x14) == 0x74c2) &&
       ((uint *)*(int *)((int)puVar3 + iVar4 + 0x16) == (uint *)&UINT_1628_15f0)) {
      *(uint *)0xbd6e = *puVar1;
      FUN_1058_083e(param_2);
      FUN_15f0_74c2();
      return CONCAT11(extraout_AH,1);
    }
  }
  return (uint)puVar3 & 0xff00;
}


