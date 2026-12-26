
/* ==== FUN_004443a6 @ 004443a6 ==== 
 * signature: int __stdcall FUN_004443a6(int * param_1)
 * body: 004443a6-004443ef
 */

int FUN_004443a6(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 7) == '\0') {
    if (*(int *)(iVar1 + 0x22) == 0) {
      uVar2 = FUN_00504134();
      *(undefined4 *)(iVar1 + 0x22) = uVar2;
    }
    local_c = *(int *)(*param_1 + 0x22);
  }
  else {
    FUN_00444b6b(param_1,&local_c,&local_8);
    local_c = local_c + local_8;
  }
  return local_c;
}


