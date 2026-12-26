
/* ==== FUN_100172b1 @ 100172b1 ==== 
 * signature: undefined4 __cdecl FUN_100172b1(int * param_1)
 * body: 100172b1-10017312
 */

undefined4 __cdecl FUN_100172b1(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar2 = *param_1 - param_1[2];
    if (0 < (int)uVar2) {
      uVar1 = FUN_10016031(param_1[4],(char *)param_1[2],uVar2);
      if (uVar1 == uVar2) {
        if ((param_1[3] & 0x80U) != 0) {
          param_1[3] = param_1[3] & 0xfffffffd;
        }
      }
      else {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x20;
        uVar3 = 0xffffffff;
      }
    }
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return uVar3;
}


