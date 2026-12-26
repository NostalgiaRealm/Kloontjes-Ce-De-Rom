
/* ==== FUN_100018e0 @ 100018e0 ==== 
 * signature: int __stdcall FUN_100018e0(int param_1, int * param_2)
 * body: 100018e0-1000194e
 */

int FUN_100018e0(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcStack_114;
  
  pcStack_114 = s_kRegKey_LegPipeClassID_10006038;
  pcVar1 = *(code **)(*param_2 + 0x14);
  iVar2 = (*pcVar1)(param_2,7,*(int *)(param_1 + 4) + 0x1c,0x10);
  if ((iVar2 == 0) && (iVar2 = (*pcVar1)(param_2,9,&pcStack_114,0x100), iVar2 == 0)) {
    *(char **)(*(int *)(param_1 + 4) + 0x2c) = s_FileCreator_10006084;
    iVar2 = 0;
  }
  return iVar2;
}


