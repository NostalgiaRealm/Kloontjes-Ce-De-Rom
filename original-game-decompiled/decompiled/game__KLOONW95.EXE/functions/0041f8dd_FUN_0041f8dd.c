
/* ==== FUN_0041f8dd @ 0041f8dd ==== 
 * signature: undefined __stdcall FUN_0041f8dd(undefined4 param_1)
 * body: 0041f8dd-0041f8f2
 */

void FUN_0041f8dd(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(param_1);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) | 0x110;
  }
  return;
}


