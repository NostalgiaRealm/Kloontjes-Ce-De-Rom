
/* ==== FUN_13a8_0640 @ 13a8:0640 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0640(int param_1, undefined4 param_2)
 * body: 13a8:0640-13a8:06a3
 */

void __stdcall16far FUN_13a8_0640(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 6;
  pcVar1 = (char *)((int)param_2 + 0x55a5);
  do {
    if (*pcVar1 == '\n') {
      puVar2 = *(undefined4 **)(pcVar1 + -0xb);
      iVar3 = *(int *)(pcVar1 + -9);
    }
    else {
      puVar2 = (undefined4 *)0x0;
      iVar3 = 0;
    }
    if ((iVar3 != 0 || puVar2 != (undefined4 *)0x0) && (*(int *)((int)*puVar2 + 2) == param_1)) {
      FUN_1188_0602(10,CONCAT22((int)param_2,iVar4),param_2._2_2_);
    }
    pcVar1 = pcVar1 + 0x14;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x7e);
  return;
}


