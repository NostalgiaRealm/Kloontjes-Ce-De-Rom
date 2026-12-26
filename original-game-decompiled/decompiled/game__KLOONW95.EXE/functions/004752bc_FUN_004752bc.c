
/* ==== FUN_004752bc @ 004752bc ==== 
 * signature: undefined __stdcall FUN_004752bc(short param_1, int * param_2, uint * param_3)
 * body: 004752bc-004753eb
 */

void FUN_004752bc(short param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint *local_8;
  
  local_8 = FUN_00474f2b(param_1,-1,(int)param_2,(undefined4 *)0x0,(short *)param_3,&local_14);
  if (local_8 != (uint *)0x0) {
    local_10 = 0;
    if (local_14 == 2) {
      iVar1 = FUN_005038a0(local_8);
    }
    else {
      iVar1 = FUN_00503542((int)local_8);
    }
    local_18 = iVar1 - (uint)(*(short *)((int)param_3 + 2) < 0);
    local_c = local_18;
    if (param_2 != (int *)0x0) {
      FUN_00474d0f(param_2,(int *)&local_10,(int *)&local_c,(byte *)*local_8,(int *)&local_18);
    }
    sVar3 = 0;
    do {
      uVar2 = FUN_00475220((int)sVar3,param_2 + sVar3 * 3,(int *)&local_10,(int *)&local_c,local_18,
                           *local_8);
      if ((char)uVar2 != '\0') break;
      sVar3 = sVar3 + 1;
    } while (sVar3 < 4);
    if ((*(short *)((int)param_3 + 2) < 1) ||
       (uVar2 = FUN_0049342d(param_3,local_10,local_c,(uint *)0x0), (char)uVar2 == '\0')) {
      FID_conflict__memcpy
                ((void *)(*local_8 + local_10),(void *)(local_c + *local_8),iVar1 - local_c);
      if (local_14 == 2) {
        FUN_0050386e(local_8,(local_10 - local_c) + iVar1);
      }
      else {
        FUN_0050354e((int *)&local_8,(local_10 - local_c) + iVar1);
      }
      if (0 < *(short *)((int)param_3 + 2)) {
        FUN_00492ba1(param_3,local_8,(short)local_10,'\x01');
      }
    }
  }
  return;
}


