
/* ==== FUN_004287d0 @ 004287d0 ==== 
 * signature: undefined4 __stdcall FUN_004287d0(char * param_1)
 * body: 004287d0-004287e3
 */

undefined4 FUN_004287d0(char *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x16);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xe);
  }
  return uVar1;
}


