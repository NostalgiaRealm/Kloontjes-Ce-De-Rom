
/* ==== FUN_00462747 @ 00462747 ==== 
 * signature: undefined __stdcall FUN_00462747(short param_1, void * param_2, short param_3)
 * body: 00462747-00462799
 */

void FUN_00462747(short param_1,void *param_2,short param_3)

{
  ushort uVar1;
  byte local_104;
  undefined1 local_103 [255];
  
  FUN_004f2988(&local_104,5000,param_1);
  uVar1 = (ushort)local_104;
  if (param_3 <= (short)uVar1) {
    uVar1 = param_3 - 1;
  }
  FUN_004a81cd(local_103,param_2,(int)(short)uVar1);
  *(undefined1 *)((int)(short)uVar1 + (int)param_2) = 0;
  return;
}


