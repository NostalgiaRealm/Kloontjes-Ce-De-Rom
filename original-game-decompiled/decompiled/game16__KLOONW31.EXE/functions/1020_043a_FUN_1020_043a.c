
/* ==== FUN_1020_043a @ 1020:043a ==== 
 * signature: undefined __stdcall16far FUN_1020_043a(undefined4 param_1)
 * body: 1020:043a-1020:048c;1020:048e-1020:04b0
 */

void __stdcall16far FUN_1020_043a(undefined4 param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_6;
  
  uVar5 = 6;
  pcVar1 = (char *)((int)param_1 + 0x55a5);
  do {
    if (*pcVar1 == '\n') {
      puVar2 = *(undefined4 **)(pcVar1 + -0xb);
      iVar4 = *(int *)(pcVar1 + -9);
    }
    else {
      puVar2 = (undefined4 *)0x0;
      iVar4 = 0;
    }
    local_6 = (undefined4 *)CONCAT22(iVar4,puVar2);
    if (iVar4 != 0 || puVar2 != (undefined4 *)0x0) {
      uVar3 = FUN_13a8_0448(uVar5,(int)param_1,param_1._2_2_);
      if ((char)uVar3 == '\0') {
        FUN_15c0_1efa(puVar2,iVar4);
        *(undefined1 *)((int)*local_6 + 8) = 1;
      }
      else {
        FUN_15c0_1c50(uVar5,param_1);
      }
    }
    pcVar1 = pcVar1 + 0x14;
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 0x7e);
  return;
}


