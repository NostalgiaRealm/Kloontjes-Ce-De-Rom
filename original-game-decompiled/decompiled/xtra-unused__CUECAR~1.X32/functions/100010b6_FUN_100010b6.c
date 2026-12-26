
/* ==== FUN_100010b6 @ 100010b6 ==== 
 * signature: undefined4 __stdcall FUN_100010b6(int * param_1, void * param_2, void * param_3, undefined4 * param_4)
 * body: 100010b6-10001103
 */

undefined4 FUN_100010b6(int *param_1,void *param_2,void *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = _memcmp(param_2,DAT_1001b1a0,0x10);
  if (iVar1 == 0) {
    iVar1 = _memcmp(param_3,DAT_1001b19c,0x10);
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 4))(param_1);
      *param_4 = param_1;
      uVar2 = 1;
    }
  }
  return uVar2;
}


