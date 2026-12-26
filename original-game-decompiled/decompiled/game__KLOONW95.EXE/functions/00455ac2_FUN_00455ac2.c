
/* ==== FUN_00455ac2 @ 00455ac2 ==== 
 * signature: undefined4 __stdcall FUN_00455ac2(int * param_1, size_t * param_2)
 * body: 00455ac2-00455b0a
 */

undefined4 FUN_00455ac2(int *param_1,size_t *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  
  if (*param_1 == 1) {
    if ((undefined4 *)param_1[1] == (undefined4 *)0x0) {
      *param_2 = 0;
    }
    else {
      sVar1 = _strlen(*(char **)param_1[1]);
      *param_2 = sVar1;
    }
    uVar2 = 0;
  }
  else {
    *param_2 = 0;
    uVar2 = FUN_00455817(0x800407dc,param_1);
  }
  return uVar2;
}


