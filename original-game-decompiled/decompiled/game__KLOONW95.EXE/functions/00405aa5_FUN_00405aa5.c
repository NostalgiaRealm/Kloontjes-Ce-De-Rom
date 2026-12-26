
/* ==== FUN_00405aa5 @ 00405aa5 ==== 
 * signature: undefined __stdcall FUN_00405aa5(int * param_1, byte param_2)
 * body: 00405aa5-00405af4
 */

void FUN_00405aa5(int *param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00405a1c(param_1,(ushort *)&local_c);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x2c) = local_c;
  *(undefined4 *)(iVar1 + 0x30) = local_8;
  if ((uint)*(byte *)(*param_1 + 0x46) != (int)(char)param_2) {
    cVar3 = '\x01';
    *(byte *)(*param_1 + 0x46) = param_2;
    uVar2 = FUN_00405bcc(param_1);
    FUN_00405842(param_1,(char)uVar2,cVar3);
  }
  return;
}


