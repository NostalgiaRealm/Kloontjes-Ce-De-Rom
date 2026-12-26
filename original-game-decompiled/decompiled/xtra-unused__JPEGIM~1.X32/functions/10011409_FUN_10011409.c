
/* ==== FUN_10011409 @ 10011409 ==== 
 * signature: undefined FUN_10011409(void)
 * body: 10011409-1001142f;10011440-10011455;10011468-10011475
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10011409(uint param_1,int param_2)

{
  uint uVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  undefined1 *puVar5;
  
  puVar2 = (undefined4 *)(unaff_ESI + param_1);
  puVar4 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar4 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar4 = puVar4 + -1;
      puVar2 = puVar2 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar4 = *puVar2;
    }
    switch(param_1 & 3) {
    case 0:
switchD_10011429_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_10011429_caseD_2:
      *(undefined2 *)((int)puVar4 + 2) = *(undefined2 *)((int)puVar2 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_10011429_caseD_3:
      *(undefined2 *)((int)puVar4 + 2) = *(undefined2 *)((int)puVar2 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar2 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar3 = (undefined1 *)((int)puVar2 + -1);
    puVar5 = (undefined1 *)((int)puVar4 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar1 = -param_2 & 3;
    param_1 = param_1 - uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    puVar2 = (undefined4 *)(puVar3 + -3);
    puVar4 = (undefined4 *)(puVar5 + -3);
    for (uVar1 = param_1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar4 = puVar4 + -1;
    }
    switch(param_1 & 3) {
    case 0:
      goto switchD_10011429_caseD_0;
    case 2:
      goto switchD_10011429_caseD_2;
    case 3:
      goto switchD_10011429_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar2 + 3);
  goto switchD_10011429_caseD_0;
}


