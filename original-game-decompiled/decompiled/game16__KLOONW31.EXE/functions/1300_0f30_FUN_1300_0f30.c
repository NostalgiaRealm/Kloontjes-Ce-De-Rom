
/* ==== FUN_1300_0f30 @ 1300:0f30 ==== 
 * signature: undefined2 __stdcall16far FUN_1300_0f30(int * param_1, byte * param_2, undefined2 param_3)
 * body: 1300:0f30-1300:0f69
 */

undefined2 __stdcall16far FUN_1300_0f30(int *param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_a;
  
  local_a = (byte *)CONCAT22(param_3,param_2);
  iVar1 = *param_1;
  if ((*local_a & 0x40) == 0) {
    uVar2 = 0;
  }
  else {
    *param_1 = *param_1 + 2;
    uVar2 = *(undefined2 *)(param_2 + iVar1);
  }
  return uVar2;
}


