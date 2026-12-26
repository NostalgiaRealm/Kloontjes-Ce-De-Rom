
/* ==== FUN_10001a90 @ 10001a90 ==== 
 * signature: undefined4 __cdecl FUN_10001a90(int param_1, int * param_2, int param_3, int * param_4)
 * body: 10001a90-10001aef
 */

uint __cdecl FUN_10001a90(int param_1,int *param_2,int param_3,int *param_4)

{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint local_4;
  
  local_4 = 0;
  if (0 < param_1) {
    do {
      iVar2 = 0;
      piVar3 = param_4;
      if (0 < param_3) {
        do {
          iVar1 = FUN_100087c0(param_2,piVar3);
          if (iVar1 != 0) {
            return CONCAT31((int3)((uint)iVar1 >> 8),1);
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 4;
        } while (iVar2 < param_3);
      }
      param_2 = param_2 + 4;
      in_EAX = local_4 + 1;
      local_4 = in_EAX;
    } while ((int)in_EAX < param_1);
  }
  return in_EAX & 0xffffff00;
}


