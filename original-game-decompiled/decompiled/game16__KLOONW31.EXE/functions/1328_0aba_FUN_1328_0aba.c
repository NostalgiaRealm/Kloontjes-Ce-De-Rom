
/* ==== FUN_1328_0aba @ 1328:0aba ==== 
 * signature: int __stdcall16far FUN_1328_0aba(int * param_1)
 * body: 1328:0aba-1328:0b36;1328:0b38-1328:0b74
 */

int __stdcall16far FUN_1328_0aba(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  iVar1 = FUN_1140_0698(0x32,(undefined4 *)(*param_1 + 6),piVar3[1],
                        (long *)CONCAT22(piVar3[1],(long *)*param_1));
  DAT_1628_0c4e = *(undefined2 *)((int)*(undefined4 *)param_1 + 0x34);
  DAT_1628_0c50 = *(undefined2 *)((byte *)DAT_1628_0f7e + 8);
  if ((iVar1 != 0) && (iVar2 = FUN_1278_00a2(2,(undefined4 *)piVar3,uVar4), iVar2 != 0)) {
    *(undefined2 *)((byte *)DAT_1628_0f7e + 8) = *(undefined2 *)((int)*(undefined4 *)param_1 + 0x34)
    ;
    DAT_1628_0f88 = 0;
    DAT_1628_0f82 = *(undefined2 *)((byte *)DAT_1628_0f7e + 8);
    DAT_1628_0f72 = 1;
    *DAT_1628_0f7e = *DAT_1628_0f7e | 0x80;
    return iVar1;
  }
  iVar1 = *param_1;
  iVar2 = piVar3[1];
  FUN_1130_0c8e((long *)(long *)*(undefined4 *)(iVar1 + 0x40),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x40) >> 0x10));
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(uint *)(iVar1 + 0x32) = *(uint *)(iVar1 + 0x32) & 0xf8df;
  return 0;
}


