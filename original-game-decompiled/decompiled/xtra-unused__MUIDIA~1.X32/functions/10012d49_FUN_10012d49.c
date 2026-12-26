
/* ==== FUN_10012d49 @ 10012d49 ==== 
 * signature: undefined FUN_10012d49(void)
 * body: 10012d49-10012db2;10012dbb-10012e79
 */

undefined4 FUN_10012d49(void)

{
  HANDLE pvVar1;
  undefined4 *puVar2;
  HGLOBAL pvVar3;
  undefined1 *puVar4;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x74) = 0;
  *(undefined4 *)(unaff_EBP + -0x70) = 0;
  *(HWND *)(unaff_EBP + -0x6c) = *(HWND *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -0x12) = 0;
  pvVar1 = GetPropA(*(HWND *)(unaff_EBP + 8),s_BitmapInfoProp_1002b054);
  *(HANDLE *)(unaff_EBP + -0x70) = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    puVar2 = FUN_10012ef0((void *)(unaff_EBP + -0x50),PTR_s_BitmapInfoHelper_1002aff8,1);
    *(undefined1 *)(unaff_EBP + -4) = 8;
    FUN_10017860((void *)(unaff_EBP + -0x600),(char *)(puVar2[1] + 1),(char *)0x0,0,0x80040001);
    __CxxThrowException_8(unaff_EBP + -0x600,&DAT_10021e98);
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_10012db3();
  }
  else if (*(int *)(unaff_EBP + -0x70) == 0) {
    pvVar3 = GlobalAlloc(0x42,0x10);
    *(HGLOBAL *)(unaff_EBP + -0x70) = pvVar3;
    if (pvVar3 == (HGLOBAL)0x0) {
      FUN_10017f30((void *)(unaff_EBP + -0x474),(char *)0x0,(char *)0x0,0,0x80040002);
      __CxxThrowException_8(unaff_EBP + -0x474,&DAT_10022248);
    }
  }
  puVar4 = GlobalLock(*(HGLOBAL *)(unaff_EBP + -0x70));
  *(undefined1 **)(unaff_EBP + -0x74) = puVar4;
  if (*(char *)(unaff_EBP + -0x12) != '\0') {
    *puVar4 = 0;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x74) + 4) = 0;
    *(undefined4 *)(*(int *)(unaff_EBP + -0x74) + 8) = 0;
    *(undefined1 *)(*(int *)(unaff_EBP + -0x74) + 0xc) = 0;
  }
  *(undefined1 *)(unaff_EBP + -4) = 9;
  if ((**(char **)(unaff_EBP + -0x74) == '\0') && (*(int *)(unaff_EBP + -0x1c) != 0)) {
    *(undefined4 *)(unaff_EBP + -0x20) = 1;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
  }
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10012edc();
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    DeleteObject(*(HGDIOBJ *)(unaff_EBP + -0x1c));
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x18));
  }
  (**(code **)(**(int **)(unaff_EBP + -0x28) + 0x14))();
  return 0x10012b57;
}


