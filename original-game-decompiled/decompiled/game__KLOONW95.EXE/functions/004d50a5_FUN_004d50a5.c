
/* ==== FUN_004d50a5 @ 004d50a5 ==== 
 * signature: undefined __stdcall FUN_004d50a5(undefined4 param_1, int * param_2)
 * body: 004d50a5-004d511a
 */

void FUN_004d50a5(undefined4 param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  undefined4 unaff_EBP;
  short sVar3;
  undefined4 local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_6 = *(ushort *)*param_2;
  FUN_004d4dd1(param_1,local_6);
  FUN_004d4f2e(2,&local_6);
  sVar3 = 0;
  FUN_004d4f2e(8,(void *)(*param_2 + 2));
  sVar2 = (short)((int)(short)local_6 - 10U >> 2);
  if (0 < sVar2) {
    do {
      iVar1 = (int)sVar3;
      sVar3 = sVar3 + 1;
      local_c = *(undefined4 *)(*param_2 + 10 + iVar1 * 4);
      FUN_004d4f2e(4,&local_c);
    } while (sVar3 < sVar2);
  }
  FUN_004d4e62();
  return;
}


