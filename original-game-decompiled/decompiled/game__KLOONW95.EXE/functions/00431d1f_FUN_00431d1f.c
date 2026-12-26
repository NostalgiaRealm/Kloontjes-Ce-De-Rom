
/* ==== FUN_00431d1f @ 00431d1f ==== 
 * signature: undefined __stdcall FUN_00431d1f(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7)
 * body: 00431d1f-00431d95
 */

void FUN_00431d1f(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  ushort uVar1;
  bool bVar2;
  int local_28 [9];
  
  if ((((param_2 != 0) || (param_3 != 0)) || (param_4 != 0)) || (param_5 != 0)) {
    uVar1 = 6;
    do {
      if ((short)uVar1 < 0x80) {
        bVar2 = (*(uint *)((int)&param_2 + (int)((short)(uVar1 & 0xffe7) >> 3)) &
                1 << ((byte)uVar1 & 0x1f)) != 0;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        FUN_00431b24(uVar1,(undefined2)param_1,param_6,param_7,local_28);
      }
      uVar1 = uVar1 + 1;
    } while ((short)uVar1 < 0x7e);
  }
  return;
}


