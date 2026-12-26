
/* ==== FUN_15d0_9d4a @ 15d0:9d4a ==== 
 * signature: undefined __cdecl16far FUN_15d0_9d4a(void)
 * body: 15d0:9d4a-15d0:9dc7
 */

void __cdecl16far FUN_15d0_9d4a(void)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  bool bVar5;
  int iVar6;
  undefined1 extraout_AH;
  int in_DX;
  undefined2 local_8;
  
  iVar6 = FUN_1028_06f4();
  local_8 = in_DX;
  if (in_DX != 0 || iVar6 != 0) {
    do {
      bVar5 = FUN_1220_04fa(iVar6,local_8);
      uVar4 = DAT_1628_1c42;
      if (CONCAT11(extraout_AH,bVar5) != 0) {
        uVar2 = *(undefined2 *)0x45de;
        uVar3 = *(undefined2 *)0x45e0;
        *(int *)0x45de = iVar6;
        *(int *)0x45e0 = local_8;
        *(undefined2 *)0x7958 = 6;
        *(int *)0x795a = iVar6;
        *(int *)0x795c = local_8;
        FUN_1038_0774();
        uVar4 = DAT_1628_1c42;
        *(undefined2 *)0x45de = uVar2;
        *(undefined2 *)0x45e0 = uVar3;
      }
      piVar1 = (int *)(iVar6 + 0x90);
      local_8 = *(int *)(iVar6 + 0x92);
      iVar6 = *piVar1;
    } while (local_8 != 0 || *piVar1 != 0);
  }
  return;
}


