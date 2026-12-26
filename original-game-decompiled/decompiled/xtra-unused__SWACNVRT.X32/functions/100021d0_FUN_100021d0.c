
/* ==== FUN_100021d0 @ 100021d0 ==== 
 * signature: int __stdcall FUN_100021d0(int param_1)
 * body: 100021d0-100023c7
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_100021d0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  int *piVar5;
  undefined1 *puStack_50;
  HINSTANCE pHStack_4c;
  undefined4 uStack_48;
  int *piVar6;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  DAT_1007594c = param_1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x418) = 0;
  FUN_100231ec((char *)(*(int *)(param_1 + 4) + 0x41c),0x104);
  FUN_100231ec(&DAT_10075734,0x200);
  lstrcatA((LPSTR)(*(int *)(param_1 + 4) + 0x41c),&DAT_10075510);
  DAT_10075938 = (int *)0x0;
  iVar3 = (**(code **)*puVar1)();
  if (iVar3 == 0) {
    DAT_10075954 = (HINSTANCE)(**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x14))();
    uStack_48 = 0x10002288;
    LoadStringA(DAT_10075954,7,(LPSTR)(*(int *)(param_1 + 4) + 0x520),0x80);
    uStack_48 = 0x1000229a;
    LoadStringA(DAT_10075954,4,&DAT_10075510,4);
    uStack_48 = 0x100022ab;
    LoadStringA(DAT_10075954,5,&DAT_10075940,10);
    thunk_FUN_10001d20((undefined4 *)&DAT_10075520);
    lstrcpyA((LPSTR)(*(int *)(DAT_1007594c + 4) + 0x41c),&DAT_10075534);
    piVar6 = (int *)&DAT_100771c0;
    iVar3 = (**(code **)*puVar1)();
    if (iVar3 == 0) {
      uStack_48 = 0x67;
      pHStack_4c = DAT_10075954;
      puStack_50 = &stack0xfffffff0;
      (**(code **)(unaff_EBX + 0xa4))();
      lstrcpyA(&DAT_10075534,(LPCSTR)(*(int *)(DAT_1007594c + 4) + 0x41c));
      thunk_FUN_10001e50(0x10075520);
      (**(code **)(*piVar6 + 8))(piVar6);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 8);
      piVar5 = DAT_1007811c;
      (**(code **)(*piVar2 + 0x18))(piVar2,DAT_1007811c,piVar6);
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
      iVar3 = (**(code **)*puVar1)(puVar1,&DAT_100770a0,&puStack_50);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = 0;
      if (0 < *(int *)(*(int *)(param_1 + 4) + 0x418)) {
        iVar4 = 0;
        do {
          (**(code **)(*piVar5 + 0x10))
                    (piVar5,*(undefined4 *)(*(int *)(param_1 + 4) + 0x18 + iVar4));
          iVar4 = iVar4 + 4;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(*(int *)(param_1 + 4) + 0x418));
      }
      (**(code **)(*piVar5 + 8))(piVar5);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x418) = 0;
      (**(code **)(*DAT_10075938 + 8))(DAT_10075938);
      iVar3 = 0;
    }
  }
  return iVar3;
}


