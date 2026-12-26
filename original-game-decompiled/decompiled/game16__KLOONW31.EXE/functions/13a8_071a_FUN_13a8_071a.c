
/* ==== FUN_13a8_071a @ 13a8:071a ==== 
 * signature: undefined __stdcall16far FUN_13a8_071a(undefined4 param_1)
 * body: 13a8:071a-13a8:0767
 */

void __stdcall16far FUN_13a8_071a(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 6;
  pcVar1 = (char *)((int)param_1 + 0x55a5);
  do {
    if (*pcVar1 == '\n') {
      iVar2 = *(int *)(pcVar1 + -0xb);
      iVar3 = *(int *)(pcVar1 + -9);
    }
    else {
      iVar2 = 0;
      iVar3 = 0;
    }
    if (iVar3 != 0 || iVar2 != 0) {
      FUN_1188_0602(10,CONCAT22((int)param_1,iVar4),param_1._2_2_);
    }
    pcVar1 = pcVar1 + 0x14;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x7e);
  return;
}


