
/* ==== FUN_0041e0f7 @ 0041e0f7 ==== 
 * signature: undefined __stdcall FUN_0041e0f7(int * param_1)
 * body: 0041e0f7-0041e181
 */

void FUN_0041e0f7(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int local_10;
  uint *local_c;
  undefined *local_8;
  
  FUN_00434ed7((undefined4 *)((int)param_1 + 10));
  FUN_004072f7(param_1[1],'\x01');
  iVar1 = FUN_004e8230(0,0x54455854,&local_10);
  uVar2 = FUN_004f9487(iVar1);
  if ((char)uVar2 != '\0') {
    puVar3 = (uint *)FUN_004d7612();
    FUN_004dc5bc(&local_8);
    FUN_004debdf(*(undefined **)(**(int **)(*param_1 + 0x10) + 0x52));
    FUN_004bdb7a((int *)puVar3,&local_c);
    FUN_0041e0c3(*(int **)(*param_1 + 0x10));
    FUN_00435946(local_c);
    FUN_004debdf(local_8);
    FUN_004d7559(puVar3);
  }
  return;
}


