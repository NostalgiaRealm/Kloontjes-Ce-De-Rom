
/* ==== FUN_00402338 @ 00402338 ==== 
 * signature: undefined1 __stdcall FUN_00402338(int param_1, short param_2)
 * body: 00402338-004023b1
 */

undefined1 FUN_00402338(int param_1,short param_2)

{
  undefined1 uVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  short *psVar5;
  short local_c [4];
  
  iVar2 = param_2 * 0x14 + param_1;
  piVar4 = (int *)0x0;
  if (*(char *)(iVar2 + 0x552d) == '\n') {
    piVar4 = *(int **)(iVar2 + 0x5522);
  }
  if ((piVar4 != (int *)0x0) && (*(char *)(*piVar4 + 10) != '\0')) {
    psVar5 = local_c;
    psVar3 = (short *)(param_1 + param_2 * 8 + 0x1b48);
    iVar2 = FUN_0041701e(*(undefined4 *)(*piVar4 + 2));
    FUN_00402f84(iVar2,psVar3,psVar5);
    if (*(short *)*piVar4 == 0) {
      uVar1 = FUN_00443ca0();
      return uVar1;
    }
  }
  return 0;
}


