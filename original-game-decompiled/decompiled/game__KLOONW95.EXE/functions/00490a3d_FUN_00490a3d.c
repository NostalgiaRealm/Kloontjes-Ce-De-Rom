
/* ==== FUN_00490a3d @ 00490a3d ==== 
 * signature: int * __stdcall FUN_00490a3d(undefined4 param_1, int param_2, uint * param_3, short param_4, undefined4 param_5)
 * body: 00490a3d-00490b24
 */

int * FUN_00490a3d(undefined4 param_1,int param_2,uint *param_3,short param_4,undefined4 param_5)

{
  short sVar1;
  int *piVar2;
  short sVar3;
  undefined1 local_144 [316];
  int *local_8;
  
  sVar1 = DAT_005349bc;
  if (param_2 == 0) {
    return (int *)0x0;
  }
  sVar3 = -1;
  if ((int)DAT_005349bc != param_2 + -1) {
    FUN_00482bfe((short)(param_2 + -1));
    sVar3 = sVar1;
  }
  FUN_004706df((int)local_144,param_3);
  sVar1 = 0x8d;
  if (param_4 == 0) {
    sVar1 = -1;
    piVar2 = (int *)0x85;
  }
  else if (param_4 == 1) {
    piVar2 = (int *)0x604;
  }
  else if (param_4 == 3) {
    piVar2 = (int *)0x2;
  }
  else {
    if (param_4 != 4) {
      if (param_4 == 5) {
        piVar2 = (int *)0x3;
        goto LAB_00490ab4;
      }
      if (param_4 == 6) {
        sVar1 = -1;
        piVar2 = (int *)0x89;
        goto LAB_00490ab4;
      }
      piVar2 = local_8;
      if (param_4 != 7) goto LAB_00490ab4;
    }
    piVar2 = (int *)0x0;
  }
LAB_00490ab4:
  FUN_0046f495((int)local_144,sVar1,piVar2,0,param_5,&local_8);
  if ((local_8 != (int *)0x0) && (param_4 != 0)) {
    FUN_00482728(local_8);
  }
  if (sVar3 != -1) {
    FUN_00482bfe(sVar3);
  }
  return local_8;
}


