
/* ==== FUN_00447c94 @ 00447c94 ==== 
 * signature: undefined4 __stdcall FUN_00447c94(int param_1, int param_2, undefined4 * param_3)
 * body: 00447c94-00447d4b
 */

undefined4 FUN_00447c94(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00447b7d(param_2,&local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      cVar2 = '\0';
      if ((DAT_0052d494 != '\0') || (*(char *)(param_1 + 0x5f31) != '\0')) {
        cVar2 = '\x01';
      }
      FUN_00438ebf(param_1,(short)param_2 + 5,cVar2,*param_3);
    }
    else {
      if (*(int *)(param_2 * 0x18 + param_1 + 0x1028) == 0) {
        if ((int)(param_2 + 5U) < 0x80) {
          bVar3 = (*(uint *)(((int)(param_2 + 5U & 0xffffffe7) >> 3) + 0x2f38 + param_1) &
                  1 << ((char)param_2 + 5U & 0x1f)) != 0;
        }
        else {
          bVar3 = false;
        }
        if (!bVar3) {
          return local_8;
        }
      }
      FUN_00439d19(param_1,(short)param_2 + 5,*param_3);
    }
  }
  return local_8;
}


