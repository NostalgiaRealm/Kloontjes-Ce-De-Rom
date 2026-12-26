
/* ==== FUN_1488_0e34 @ 1488:0e34 ==== 
 * signature: undefined __stdcall16far FUN_1488_0e34(ulong param_1, byte * param_2, int param_3, long param_4, long param_5, undefined2 * param_6, int param_7)
 * body: 1488:0e34-1488:0ede
 */

void __stdcall16far
FUN_1488_0e34(ulong param_1,byte *param_2,int param_3,long param_4,long param_5,undefined2 *param_6,
             int param_7)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  
  lVar2 = FUN_1488_0d76(param_4,param_5,param_6,param_7);
  uVar3 = (uint)((ulong)param_5 >> 0x10);
  if (lVar2 != -1) {
    if (param_3 != 0 || param_2 != (byte *)0x0) {
      FUN_15c0_8210((byte *)CONCAT22(param_3,param_2),param_1,(int)lVar2,(uint)param_5,uVar3,0);
    }
    iVar1 = FUN_15c8_fcfe(param_1,lVar2,
                          CONCAT13((char)((uint)param_7 >> 8),CONCAT12((char)param_7,param_6)));
    if ((iVar1 == 0) &&
       (iVar1 = FUN_15c8_fee4(param_1,(byte *)CONCAT22(param_3,param_2),(int)param_6,param_7),
       iVar1 == 0)) {
      FUN_15d0_0000((int)param_6,param_7);
    }
  }
  if (param_3 != 0 || param_2 != (byte *)0x0) {
    FUN_15c0_8210((byte *)CONCAT22(param_3,param_2),param_1,(int)lVar2,(uint)param_5,uVar3,1);
  }
  FUN_15d0_1106((int)param_6,param_7);
  return;
}


