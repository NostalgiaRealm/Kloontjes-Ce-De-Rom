
/* ==== FUN_1258_033a @ 1258:033a ==== 
 * signature: undefined __stdcall16far FUN_1258_033a(undefined4 * param_1, undefined4 param_2)
 * body: 1258:033a-1258:0410;1258:0412-1258:0465
 */

void __stdcall16far FUN_1258_033a(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  
  iVar7 = (int)param_2;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  cVar4 = FUN_15f8_f7ca((int)(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),iVar7,uVar8);
  if (cVar4 != '\0') {
    piVar3 = (int *)*(undefined4 *)(iVar7 + 4);
    FUN_1010_03d6((int *)0x0,0,piVar3);
    iVar1 = *piVar3;
    iVar2 = ((int *)piVar3)[1];
    *(int *)(iVar1 + 0x32) = *(char *)(iVar1 + 0x20) + 0x80;
    *(int *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x21) + 0x80;
    if (*(int *)(iVar1 + 0x32) < 1) {
      *(undefined2 *)(iVar1 + 0x32) = 1;
    }
    iVar6 = *(int *)((int)*param_1 + 6);
    if (iVar6 <= *(int *)(iVar1 + 0x34)) {
      *(int *)(iVar1 + 0x34) = iVar6 + -1;
    }
    *(undefined1 *)(iVar1 + 0x16) = 0;
    *(undefined1 *)(iVar1 + 0x17) = 0;
    bVar5 = FUN_1050_1830(4,(long)(int)*(char *)(iVar1 + 0x1f));
    if (bVar5) {
      iVar6 = *(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x32);
      *(int *)(iVar1 + 2) = iVar6;
      *(int *)(iVar7 + 0x10) = iVar6 * *(int *)(iVar1 + 0x24) * 2;
      *(undefined1 *)(iVar1 + 0x16) = 1;
    }
    else {
      iVar6 = ((*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x32)) + 1) * *(int *)(iVar1 + 0x24);
      *(int *)(iVar7 + 0x10) = iVar6;
      *(int *)(iVar1 + 2) = iVar6;
    }
    bVar5 = FUN_1050_1830(2,(long)(int)*(char *)(iVar1 + 0x1f));
    if (bVar5) {
      *(undefined2 *)(iVar7 + 0x10) = *(undefined2 *)(iVar1 + 0x22);
    }
    FUN_1010_0404();
  }
  return;
}


