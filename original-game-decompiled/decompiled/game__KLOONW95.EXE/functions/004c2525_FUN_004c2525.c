
/* ==== FUN_004c2525 @ 004c2525 ==== 
 * signature: bool __stdcall FUN_004c2525(int * param_1)
 * body: 004c2525-004c256d
 */

bool FUN_004c2525(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int local_4;
  
  *DAT_00537434 = 0;
  iVar1 = FUN_004c0f03(param_1,&local_4);
  bVar3 = false;
  if (iVar1 == 0) {
    uVar2 = FUN_004c2428(param_1,(uint)(local_4 != 0));
    bVar3 = (short)uVar2 != 0;
  }
  return bVar3;
}


