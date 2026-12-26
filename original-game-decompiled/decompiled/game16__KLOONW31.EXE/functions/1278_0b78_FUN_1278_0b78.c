
/* ==== FUN_1278_0b78 @ 1278:0b78 ==== 
 * signature: undefined __stdcall16far FUN_1278_0b78(int param_1, uint * param_2)
 * body: 1278:0b78-1278:0cb3
 */

void __stdcall16far FUN_1278_0b78(int param_1,uint *param_2)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  uint *puVar5;
  
  puVar5 = (uint *)&UINT_1628_1628;
  *(undefined2 *)0x1150 = 1;
  *(int *)0x114c = param_1;
  *(undefined2 *)0x114e = param_2;
  if (*(int *)0x1160 != 0) {
    FUN_10e0_030e(2);
  }
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,(undefined4 *)0x2b58));
  FUN_1608_6fbe(param_1,param_2);
  *(int *)&DAT_1628_1156 = *(int *)&DAT_1628_1156 + 1;
  UPDATEWINDOW((uint *)&UINT_1628_1608,
               *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x10),puVar5);
  *(int *)&DAT_1628_1156 = *(int *)&DAT_1628_1156 + -1;
  FUN_1138_04ca((ulong *)*(undefined4 *)&DAT_1628_10f8,(undefined4 *)*(undefined4 *)(param_1 + 0x18)
               );
  *(int *)0x10f4 = param_1;
  *(undefined2 *)0x10f6 = param_2;
  iVar4 = *(int *)(param_1 + 0x5a) * 4;
  uVar2 = *(undefined2 *)(iVar4 + -0x868);
  uVar3 = *(undefined2 *)(iVar4 + -0x866);
  FUN_1138_04ca((ulong *)*(undefined4 *)&DAT_1628_0f9c,(undefined4 *)*(undefined4 *)(param_1 + 0x7a)
               );
  FUN_10f0_0470((undefined4 *)*(undefined4 *)&DAT_1628_0f9c,CONCAT22(uVar3,uVar2));
  FUN_1010_094a((ulong *)*(undefined4 *)(param_1 + 0x18),(ulong *)*(undefined4 *)&DAT_1628_0f9c,
                (ulong *)*(undefined4 *)&DAT_1628_10f8);
  FUN_10b0_0a54((ulong *)*(undefined4 *)(param_1 + 0x7a));
  pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x13);
  *pbVar1 = *pbVar1 & 0xfe;
  FUN_1138_04ca((ulong *)*(undefined4 *)&DAT_1628_0f9c,(undefined4 *)*(undefined4 *)(param_1 + 0x18)
               );
  FUN_1010_096a((ulong *)*(undefined4 *)&DAT_1628_0f9c,CONCAT22(uVar3,uVar2));
  FUN_1010_0666((undefined4 *)(undefined4 *)*(undefined4 *)&DAT_1628_0f9c,
                (int)((ulong)*(undefined4 *)&DAT_1628_0f9c >> 0x10));
  *(undefined4 *)0x114c = 0;
  return;
}


