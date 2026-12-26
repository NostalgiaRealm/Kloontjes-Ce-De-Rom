
/* ==== FUN_1610_614c @ 1610:614c ==== 
 * signature: undefined __stdcall16far FUN_1610_614c(undefined4 * param_1)
 * body: 1610:614c-1610:61a7
 */

void __stdcall16far FUN_1610_614c(undefined4 *param_1)

{
  int iVar1;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined1 local_2a [36];
  undefined4 local_6;
  
  puVar2 = (undefined1 *)CONCAT22(unaff_SS,local_2a);
  iVar1 = FUN_1010_0052(*(undefined4 *)((int)*(undefined4 *)0x4660 + 0x5f0e));
  iVar1 = FUN_1610_5236(param_1,CONCAT22(in_DX,iVar1),puVar2);
  if (iVar1 != 0) {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    FUN_1610_5716((int)local_2a,unaff_SS);
    FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  }
  return;
}


