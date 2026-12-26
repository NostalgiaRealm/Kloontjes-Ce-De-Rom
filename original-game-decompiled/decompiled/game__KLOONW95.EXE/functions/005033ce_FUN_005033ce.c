
/* ==== FUN_005033ce @ 005033ce ==== 
 * signature: undefined4 __stdcall FUN_005033ce(undefined4 * param_1, uint param_2)
 * body: 005033ce-00503416
 */

undefined4 FUN_005033ce(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = FUN_004a7e53((int)param_1);
    bVar1 = FUN_004a82a9((int)param_1);
    FUN_00502fdb((void *)*param_1,&local_8,uVar2,param_2);
    FUN_004a82d5((int)param_1,bVar1);
  }
  return local_8;
}


