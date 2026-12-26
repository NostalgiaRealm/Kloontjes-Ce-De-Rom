
/* ==== FUN_0045ffd4 @ 0045ffd4 ==== 
 * signature: undefined __stdcall FUN_0045ffd4(undefined4 * param_1)
 * body: 0045ffd4-0046000b
 */

void FUN_0045ffd4(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(DAT_0052d490 + 0x38);
  if (puVar2 != (uint *)0x0) {
    iVar1 = FUN_004bf8fb();
    if (iVar1 != 0) {
      puVar2 = (uint *)0x0;
    }
  }
  DAT_0052e600 = FUN_0045d4fb(param_1,0x5657544c,0x400,puVar2,'\0');
  return;
}


