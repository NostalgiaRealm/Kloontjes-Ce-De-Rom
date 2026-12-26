
/* ==== FUN_10003511 @ 10003511 ==== 
 * signature: undefined4 __stdcall FUN_10003511(void)
 * body: 10003511-100036b2
 */

undefined4 FUN_10003511(void)

{
  int iVar1;
  char *_Source;
  undefined4 *puVar2;
  BOOL BVar3;
  DWORD DVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined ***)(unaff_EBP + -0x14) = &PTR_FUN_10014028;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  puVar2 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar2)(puVar2,&DAT_10014230,unaff_EBP + -0x10);
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    FUN_10004640((void *)(unaff_EBP + -0x44c),s_Interface_Missing__10018030,(char *)0x0,0,0x80040014
                );
    __CxxThrowException_8(unaff_EBP + -0x44c,&DAT_10016128);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined2 *)(unaff_EBP + -0x1c) = DAT_100180d4;
  *(undefined2 *)(unaff_EBP + -0x1a) = 0;
  iVar1 = *(int *)(unaff_EBP + 8);
  FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),0x17,(LPSTR)(unaff_EBP + -0xbc),0x40);
  FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),0x18,(LPSTR)(unaff_EBP + -0x2c0),0xff);
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x24))(*(int **)(unaff_EBP + 0xc),unaff_EBP + -0x7c);
  _Source = *(char **)(unaff_EBP + 0x10);
  FID_conflict___mbscpy((char *)(unaff_EBP + -0x1c0),_Source);
  _memset((void *)(unaff_EBP + -0x68),0,0x4c);
  *(undefined4 *)(unaff_EBP + -100) = *(undefined4 *)(unaff_EBP + -0x74);
  *(int *)(unaff_EBP + -0x5c) = unaff_EBP + -0x2c0;
  *(undefined4 *)(unaff_EBP + -0x50) = 0;
  *(int *)(unaff_EBP + -0x4c) = unaff_EBP + -0x1c0;
  *(int *)(unaff_EBP + -0x44) = unaff_EBP + -0xbc;
  *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  *(undefined4 *)(unaff_EBP + -0x68) = 0x4c;
  *(undefined4 *)(unaff_EBP + -0x48) = 0x104;
  *(undefined4 *)(unaff_EBP + -0x40) = 0x40;
  *(undefined4 *)(unaff_EBP + -0x34) = 0x4804;
  (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xb8))
            (*(int **)(unaff_EBP + -0x10),unaff_EBP + -0x18);
  BVar3 = GetOpenFileNameA((LPOPENFILENAMEA)(unaff_EBP + -0x68));
  if (BVar3 == 0) {
    DVar4 = CommDlgExtendedError();
    if (DVar4 != 0x3002) goto LAB_10003683;
    FID_conflict___mbscpy((char *)(unaff_EBP + -0x1c0),&DAT_1001807c);
    BVar3 = GetOpenFileNameA((LPOPENFILENAMEA)(unaff_EBP + -0x68));
    if (BVar3 == 0) goto LAB_10003683;
  }
  FID_conflict___mbscpy(_Source,*(char **)(unaff_EBP + -0x4c));
LAB_10003683:
  (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xbc))
            (*(int **)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100036bd();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}


