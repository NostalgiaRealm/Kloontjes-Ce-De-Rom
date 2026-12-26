
/* ==== FUN_1548_005c @ 1548:005c ==== 
 * signature: undefined __stdcall16far FUN_1548_005c(long param_1, long param_2)
 * body: 1548:005c-1548:00b0
 */

void __stdcall16far FUN_1548_005c(long param_1,long param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar1 = (int)DAT_1628_2592;
  if ((*(long *)(iVar1 + 0x8e) <= param_2) &&
     (*(int *)((int)*(undefined4 *)0x4660 + 0x5f1a) != *(int *)(iVar1 + 0x8c))) {
    *(long *)(iVar1 + 0x8e) = param_1 + param_2;
    *(undefined2 *)((int)DAT_1628_2592 + 0x8c) =
         *(undefined2 *)((int)*(undefined4 *)0x4660 + 0x5f1a);
  }
  return;
}


