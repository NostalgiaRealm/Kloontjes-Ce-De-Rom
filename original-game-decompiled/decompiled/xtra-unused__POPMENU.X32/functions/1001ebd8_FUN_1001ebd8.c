
/* ==== FUN_1001ebd8 @ 1001ebd8 ==== 
 * signature: uint __cdecl FUN_1001ebd8(int * param_1, int * param_2)
 * body: 1001ebd8-1001ec27;1001ec2d-1001ec47;1001ec4d-1001ec6f;1001ec7a-1001eca8
 */

uint __cdecl FUN_1001ebd8(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*param_2 == *param_1) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      uVar2 = (uint)(param_2[1] == param_1[1]);
    }
    else if (iVar1 == 1) {
      uVar2 = FUN_1001c7d1(param_1 + 2,param_2 + 2);
    }
    else if (iVar1 == 2) {
      uVar2 = (uint)(param_2[4] == param_1[4]);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


