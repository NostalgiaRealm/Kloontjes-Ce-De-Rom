
/* ==== FUN_1278_15c6 @ 1278:15c6 ==== 
 * signature: undefined __stdcall16far FUN_1278_15c6(int param_1, undefined2 param_2)
 * body: 1278:15c6-1278:1640
 */

void __stdcall16far FUN_1278_15c6(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  
  FUN_1138_04ca((ulong *)*(undefined4 *)(param_1 + 0x18),(undefined4 *)*(undefined4 *)&DAT_1628_10f8
               );
  *(undefined4 *)0x10f4 = 0;
  iVar1 = *(int *)(param_1 + 0x5a) * 4;
  FUN_1010_096a((ulong *)*(undefined4 *)&DAT_1628_10f8,
                CONCAT22(*(undefined2 *)(iVar1 + -0x866),*(undefined2 *)(iVar1 + -0x868)));
  FUN_1010_0666((undefined4 *)(undefined4 *)*(undefined4 *)&DAT_1628_10f8,
                (int)((ulong)*(undefined4 *)&DAT_1628_10f8 >> 0x10));
  FUN_1608_6fbe((int)*(undefined4 *)0x2b58,(uint *)((ulong)*(undefined4 *)0x2b58 >> 0x10));
  *(undefined2 *)0x1150 = 0;
  return;
}


