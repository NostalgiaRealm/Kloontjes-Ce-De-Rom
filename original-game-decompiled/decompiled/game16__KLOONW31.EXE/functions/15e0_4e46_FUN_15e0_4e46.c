
/* ==== FUN_15e0_4e46 @ 15e0:4e46 ==== 
 * signature: undefined __cdecl16far FUN_15e0_4e46(void)
 * body: 15e0:4e46-15e0:4ebc
 */

void __cdecl16far FUN_15e0_4e46(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined1 local_3;
  
  if (*(char *)0x7834 != '\0') {
    uVar2 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
    iVar1 = (int)*(undefined4 *)0x4660;
    local_3 = *(undefined1 *)(iVar1 + 0x5f30);
    local_c = *(undefined4 *)(iVar1 + 0x5116);
    uStack_8 = *(undefined4 *)(iVar1 + 0x511a);
  }
  FUN_11a8_0352((undefined4 *)*(undefined4 *)0x465c);
  FUN_1198_0082();
  if (*(char *)0x7834 != '\0') {
    *(undefined1 *)((int)*(undefined4 *)0x4660 + 0x5f30) = local_3;
    uVar2 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
    iVar1 = (int)*(undefined4 *)0x4660;
    *(undefined4 *)(iVar1 + 0x5116) = local_c;
    *(undefined4 *)(iVar1 + 0x511a) = uStack_8;
  }
  return;
}


