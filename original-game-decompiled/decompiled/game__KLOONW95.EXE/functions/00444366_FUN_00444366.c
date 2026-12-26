
/* ==== FUN_00444366 @ 00444366 ==== 
 * signature: undefined4 __stdcall FUN_00444366(int * param_1, undefined4 param_2)
 * body: 00444366-004443a5
 */

undefined4 FUN_00444366(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_c;
  int local_8;
  
  if (*(char *)(*param_1 + 7) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (0 < *(int *)(*param_1 + 0x1a)) {
      FUN_00444b6b(param_1,&local_8,&local_c);
      uVar1 = FUN_00444323(param_2,local_8);
    }
  }
  return uVar1;
}


