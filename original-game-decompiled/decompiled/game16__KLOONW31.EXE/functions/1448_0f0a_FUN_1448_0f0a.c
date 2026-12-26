
/* ==== FUN_1448_0f0a @ 1448:0f0a ==== 
 * signature: undefined __stdcall16far FUN_1448_0f0a(char param_1)
 * body: 1448:0f0a-1448:0f64
 */

void __stdcall16far FUN_1448_0f0a(char param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  ulong local_6;
  
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x66);
  local_6 = *(ulong *)((int)uVar1 + 0xc);
  *(char *)((int)DAT_1628_2592 + 0x4d) = param_1;
  uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x72);
  *(char *)((int)uVar1 + 0x5f2a) = param_1;
  FUN_1608_4394(param_1,6,(ulong *)CONCAT22(unaff_SS,&local_6));
  uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x66);
  *(ulong *)((int)uVar1 + 0xc) = local_6;
  return;
}


