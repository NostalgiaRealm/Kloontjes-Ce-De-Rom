
/* ==== FUN_00478727 @ 00478727 ==== 
 * signature: undefined __stdcall FUN_00478727(int * param_1)
 * body: 00478727-00478785
 */

void FUN_00478727(int *param_1)

{
  undefined4 uVar1;
  int local_24 [4];
  int local_14 [2];
  short local_c [2];
  short local_8 [2];
  
  uVar1 = FUN_00483075(2,4,(int *)local_8);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00483075(3,4,(int *)local_c);
    if ((char)uVar1 != '\0') {
      FUN_00478617(param_1,local_24);
      FUN_004f37b4(local_24,local_8[0],local_c[0]);
      FUN_00478f26(local_24,local_14);
      FUN_00482f0c(local_14);
    }
  }
  return;
}


