
/* ==== FUN_1000130c @ 1000130c ==== 
 * signature: undefined4 __stdcall FUN_1000130c(undefined4 * param_1)
 * body: 1000130c-1000136e
 */

undefined4 FUN_1000130c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_1c [20];
  int *local_8;
  
  uVar2 = 0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10014400,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0xc))(local_8,1,local_1c,0x14);
    if (iVar1 == 0) {
      iVar1 = _strcmp(local_1c,s_Author_100191cc);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return uVar2;
}


