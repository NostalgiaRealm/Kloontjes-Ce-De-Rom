
/* ==== FUN_1250_0800 @ 1250:0800 ==== 
 * signature: undefined2 __stdcall16far FUN_1250_0800(int param_1)
 * body: 1250:0800-1250:088b
 */

undefined2 __stdcall16far FUN_1250_0800(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  long local_6;
  
  iVar3 = FUN_1220_0328((undefined2 *)0x0,(undefined2 *)CONCAT22(unaff_SS,&local_6),param_1);
  if (iVar3 == 0) {
    return 0;
  }
  if (local_6 == *(long *)&DAT_1628_113e) {
    *(uint *)&DAT_1628_2c4a = *(uint *)&DAT_1628_2c4a | 0x100;
    *(uint *)&DAT_1628_2bfa = *(uint *)&DAT_1628_2bfa | 0x40;
  }
  else {
    FUN_1250_04f2((int)local_6,(int)((ulong)local_6 >> 0x10));
    *(int *)&DAT_1628_1156 = *(int *)&DAT_1628_1156 + 1;
    BEGINPAINT();
    ENDPAINT();
    *(int *)&DAT_1628_1156 = *(int *)&DAT_1628_1156 + -1;
    if (local_6 == *(long *)0x114c) {
      return 1;
    }
    uVar2 = *(undefined4 *)*(undefined4 *)((int)local_6 + 0x82);
    pbVar1 = (byte *)((int)uVar2 + 0x13);
    *pbVar1 = *pbVar1 | 1;
    *(byte *)&DAT_1628_2bfa = *(byte *)&DAT_1628_2bfa | 0x40;
  }
  *(undefined2 *)&DAT_1628_0414 = 0xffff;
  return 1;
}


