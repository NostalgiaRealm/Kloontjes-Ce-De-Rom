
/* ==== FUN_10002f60 @ 10002f60 ==== 
 * signature: int __stdcall FUN_10002f60(int param_1, undefined4 * param_2)
 * body: 10002f60-1000308c
 */

int FUN_10002f60(int param_1,undefined4 *param_2)

{
  char *_Str;
  int *piVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char local_110 [260];
  int *local_c;
  int *local_8;
  
  iVar4 = 0;
  _Str = (char *)(param_1 + 0xac);
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  *param_2 = 0;
  sVar2 = _strlen(_Str);
  if (sVar2 == 0) {
    iVar4 = -0x7ffbfffa;
    goto LAB_10003041;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000d938,&DAT_1000d918,&local_8);
  if (iVar3 == 0) {
    sVar2 = _strlen(_Str);
    if (sVar2 < 0x104) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x24))
                        (*(int **)(param_1 + 0x18),_Str,local_110,0x104);
      if (iVar3 != 0) goto LAB_1000303f;
    }
    else {
      FID_conflict___mbscpy(local_110,_Str);
    }
    (**(code **)(*local_8 + 0xc))(local_8,local_110);
    (**(code **)(*local_8 + 0x38))(local_8,2);
    iVar3 = (**(code **)(*local_8 + 0x18))(local_8,0x8000,&local_c);
    if ((iVar3 == 0) && (iVar3 = (**(code **)(*local_c + 0xc))(local_c,0,0), iVar3 == 0))
    goto LAB_10003041;
  }
LAB_1000303f:
  iVar4 = iVar3;
LAB_10003041:
  if (iVar4 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_c;
    }
  }
  else if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 0x10))(local_c);
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar4;
}


