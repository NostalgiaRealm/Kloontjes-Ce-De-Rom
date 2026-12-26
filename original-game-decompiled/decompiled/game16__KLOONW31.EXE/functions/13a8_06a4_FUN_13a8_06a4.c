
/* ==== FUN_13a8_06a4 @ 13a8:06a4 ==== 
 * signature: undefined __stdcall16far FUN_13a8_06a4(int param_1, int param_2, undefined4 param_3)
 * body: 13a8:06a4-13a8:0718
 */

void __stdcall16far FUN_13a8_06a4(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 6;
  pcVar1 = (char *)((int)param_3 + 0x55a5);
  do {
    if (*pcVar1 == '\n') {
      puVar2 = *(undefined4 **)(pcVar1 + -0xb);
      iVar3 = *(int *)(pcVar1 + -9);
    }
    else {
      puVar2 = (undefined4 *)0x0;
      iVar3 = 0;
    }
    if (((iVar3 != 0 || puVar2 != (undefined4 *)0x0) && (*(int *)((int)*puVar2 + 2) == param_1)) &&
       (*(int *)((int)*puVar2 + 4) == param_2)) {
      FUN_1188_0602(10,CONCAT22((int)param_3,iVar4),param_3._2_2_);
    }
    pcVar1 = pcVar1 + 0x14;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x7e);
  return;
}


