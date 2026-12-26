
/* ==== thunk_FUN_10005f30 @ 1000113b ==== 
 * signature: undefined __stdcall thunk_FUN_10005f30(int * param_1, int * param_2, byte * param_3, int * param_4)
 * body: 1000113b-1000113f
 * thunk to: FUN_10005f30
 */

void thunk_FUN_10005f30(int *param_1,int *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  *param_4 = 0;
  do {
    if (param_2 == (int *)0x0) {
      return;
    }
    pbVar2 = (byte *)(**(code **)(*param_1 + 0x20))(param_1,param_2);
    pbVar4 = param_3;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_10005f77:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_10005f7c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_10005f77;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_10005f7c:
    if (iVar3 == 0) {
      *param_4 = (int)param_2;
    }
    (**(code **)(*param_1 + 0x24))(param_1,param_2);
    if (*param_4 != 0) {
      return;
    }
    param_2 = *(int **)(*param_2 + 0x1020);
  } while( true );
}


