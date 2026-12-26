
/* ==== FUN_004559cb @ 004559cb ==== 
 * signature: undefined4 __stdcall FUN_004559cb(int * param_1, int * param_2)
 * body: 004559cb-004559f1
 */

undefined4 FUN_004559cb(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00481866(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00455817(0x800407d9,param_1);
  }
  return uVar2;
}


