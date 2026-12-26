
/* ==== FUN_10002bcb @ 10002bcb ==== 
 * signature: undefined4 __stdcall FUN_10002bcb(void)
 * body: 10002bcb-10002df5;10002e01-10002e87
 */

undefined4 FUN_10002bcb(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  LPSTR pCVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar5;
  
  FUN_1000b840();
  iVar3 = *(int *)(unaff_EBP + 0xc);
  FUN_10008270((void *)(unaff_EBP + -0x58),iVar3 + 0x2a8,0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_10008270((void *)(unaff_EBP + -0x74),iVar3 + 0x2dc,0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10008270((void *)(unaff_EBP + -0x90),iVar3 + 0x344,0);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10008270((void *)(unaff_EBP + -0xac),iVar3 + 0x378,0);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10008270((void *)(unaff_EBP + -200),iVar3 + 0x310,0);
  iVar1 = *(int *)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  cVar2 = (**(code **)(**(int **)(iVar1 + 0xc) + 0xfc))(*(int **)(iVar1 + 0xc));
  if (cVar2 == '\0') {
    FUN_100085a0((void *)(unaff_EBP + -0x58),&DAT_1001807c,0);
    FUN_100085a0((void *)(unaff_EBP + -0x74),&DAT_1001807c,0);
    FUN_100085a0((void *)(unaff_EBP + -0x90),&DAT_1001807c,0);
    FUN_100085a0((void *)(unaff_EBP + -0xac),&DAT_1001807c,0);
    FUN_100085a0((void *)(unaff_EBP + -200),&DAT_1001807c,0);
  }
  else {
    uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10f4);
    *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10f0);
    *(undefined4 *)(unaff_EBP + -0x10) = uVar5;
    FUN_10008270((void *)(unaff_EBP + -0xe4),iVar3 + 0x2a8,0);
    *(undefined1 *)(unaff_EBP + -4) = 5;
    iVar3 = *(int *)(unaff_EBP + -0x14) / *(int *)(unaff_EBP + -0x10);
    *(int *)(unaff_EBP + -0x18) = iVar3 / 0xe10;
    iVar3 = iVar3 % 0xe10;
    *(int *)(unaff_EBP + -0x1c) = iVar3 / 0x3c;
    _sprintf((char *)(unaff_EBP + -0x3c),s__02d__02d__02d__03d_100180c0,
             *(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x1c),iVar3 % 0x3c,
             ((*(int *)(unaff_EBP + -0x14) % *(int *)(unaff_EBP + -0x10)) * 1000) /
             *(int *)(unaff_EBP + -0x10));
    FUN_100085a0((void *)(unaff_EBP + -0x58),unaff_EBP + -0x3c,0);
    iVar3 = *(int *)(*(int *)(iVar1 + 0xc) + 0x10c4) / 1000;
    pCVar4 = FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),0x11,(LPSTR)(unaff_EBP + -0x1e4),0xff);
    _sprintf((char *)(unaff_EBP + -0x3c),pCVar4,iVar3);
    FUN_100085a0((void *)(unaff_EBP + -0x74),unaff_EBP + -0x3c,0);
    uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x110c);
    pCVar4 = FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),0x12,(LPSTR)(unaff_EBP + -0x1e4),0xff);
    _sprintf((char *)(unaff_EBP + -0x3c),pCVar4,uVar5);
    FUN_100085a0((void *)(unaff_EBP + -0x90),unaff_EBP + -0x3c,0);
    if (*(int *)(*(int *)(iVar1 + 0xc) + 0x1114) == 1) {
      iVar3 = 0x13;
    }
    else {
      iVar3 = 0x14;
    }
    pCVar4 = FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),iVar3,(LPSTR)(unaff_EBP + -0x1e4),0xff)
    ;
    FUN_100085a0((void *)(unaff_EBP + -0xac),pCVar4,0);
    uVar5 = *(undefined4 *)(unaff_EBP + -0x10);
    pCVar4 = FUN_10001000(*(int **)(*(int *)(iVar1 + 4) + 8),0x15,(LPSTR)(unaff_EBP + -0x1e4),0xff);
    _sprintf((char *)(unaff_EBP + -0x3c),pCVar4,uVar5);
    FUN_100085a0((void *)(unaff_EBP + -200),unaff_EBP + -0x3c,0);
    *(undefined1 *)(unaff_EBP + -4) = 4;
    FUN_10002df6();
  }
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10002e88();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10002e93();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10002e9e();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10002ea9();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10002ebb();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return 0;
}


