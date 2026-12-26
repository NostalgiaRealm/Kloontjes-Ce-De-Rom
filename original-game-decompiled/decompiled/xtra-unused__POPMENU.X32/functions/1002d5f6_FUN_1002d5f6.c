
/* ==== FUN_1002d5f6 @ 1002d5f6 ==== 
 * signature: undefined __stdcall FUN_1002d5f6(int * param_1, LPSTR param_2, uint param_3, int * param_4, HINSTANCE param_5)
 * body: 1002d5f6-1002d6e0
 */

void FUN_1002d5f6(int *param_1,LPSTR param_2,uint param_3,int *param_4,HINSTANCE param_5)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002d6ea;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = 0;
  if (param_1 == (int *)0x0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_1c,0xffffe0ba);
    local_8 = 0;
    local_18 = *puVar1;
    __CxxThrowException_8(&local_18,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1002d6e1();
  }
  if (*param_1 == 0) {
    *param_2 = '\0';
  }
  else if (*(char *)((int)param_1 + 6) == '\0') {
    local_14 = FUN_1002d8a0((short)param_1[1],param_2,param_3,param_4,param_5);
  }
  else {
    local_14 = FUN_1002d7f3((LPCSTR)((int)param_1 + 6),(int)param_2,param_3,param_4,param_5);
  }
  FUN_1002d6f4();
  return;
}


