
/* ==== FUN_1538_0532 @ 1538:0532 ==== 
 * signature: undefined __stdcall16far FUN_1538_0532(char param_1)
 * body: 1538:0532-1538:05a0
 */

void __stdcall16far FUN_1538_0532(char param_1)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  ulong local_6;
  
  if ((uint)*(byte *)((int)DAT_1628_2592 + 0x4d) != (int)param_1) {
    FUN_1198_0544(DAT_1628_2592);
    *(char *)((int)DAT_1628_2592 + 0x4d) = param_1;
    *(char *)((int)*(undefined4 *)0x4660 + 0x5f2a) = param_1;
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x66);
    local_6 = *(ulong *)((int)uVar1 + 0xc);
    FUN_1608_4394(param_1,6,(ulong *)CONCAT22(unaff_SS,&local_6));
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x66);
    *(ulong *)((int)uVar1 + 0xc) = local_6;
  }
  return;
}


