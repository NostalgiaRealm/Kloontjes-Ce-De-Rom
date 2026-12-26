
/* ==== FUN_0046018a @ 0046018a ==== 
 * signature: undefined __stdcall FUN_0046018a(undefined4 * param_1)
 * body: 0046018a-004601c2
 */

void FUN_0046018a(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(DAT_0052d490 + 0x40);
  if (*(short *)(DAT_0052d490 + 0x7f0) != 3) {
    puVar1 = (uint *)0x0;
  }
  DAT_0052e600 = FUN_0045d4fb(param_1,0x56577463,0x400,puVar1,'\0');
  return;
}


