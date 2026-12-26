
/* ==== FUN_0045d485 @ 0045d485 ==== 
 * signature: undefined __stdcall FUN_0045d485(undefined4 * param_1, uint param_2, int param_3, byte * param_4, uint param_5)
 * body: 0045d485-0045d4fa
 */

void FUN_0045d485(undefined4 *param_1,uint param_2,int param_3,byte *param_4,uint param_5)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_0045d404(param_1,param_2,param_3);
  if (iVar2 != -1) {
    if (param_4 != (byte *)0x0) {
      FUN_0040a606(0,param_2,iVar2,param_5,param_4);
    }
    sVar1 = FUN_004257e3((int)param_1,iVar2,param_5);
    if (sVar1 == 0) {
      sVar1 = FUN_00425835((int)param_1,param_4,param_5);
      if (sVar1 == 0) {
        FUN_0042595a((int)param_1);
      }
    }
  }
  if (param_4 != (byte *)0x0) {
    FUN_0040a606(1,param_2,iVar2,param_5,param_4);
  }
  FUN_00426492((int)param_1);
  return;
}


