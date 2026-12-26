
/* ==== FUN_10007480 @ 10007480 ==== 
 * signature: undefined4 __stdcall FUN_10007480(int param_1)
 * body: 10007480-1000757e
 */

undefined4 FUN_10007480(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_ESI;
  char *pcVar5;
  int *piStack_28;
  int local_4;
  
  piStack_28 = &local_4;
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  (**(code **)*puVar2)(puVar2);
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  (**(code **)*puVar2)(puVar2,&DAT_1001f5d0,&stack0xffffffe0);
  iVar4 = -1;
  pcVar5 = (char *)(*(int *)(param_1 + 4) + 0x22);
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (iVar4 != -2) {
    (*pcRamac96cf99)(&DAT_1001f1d0,*(int *)(param_1 + 4) + 0x16c,&stack0xffffffe0,&stack0xffffffdc,1
                     ,iRam0000000c - iRam00000004,*(int *)(param_1 + 4) + 0x22,&piStack_28);
  }
  iVar4 = *(int *)(param_1 + 4);
  uVar3 = FUN_10007e20((int *)0x0,(int *)0x0,0,iVar4 + 0x124,(int *)0x1,(int *)(iVar4 + 0x22),
                       (char)&piStack_28,unaff_ESI,0,*(byte *)(iVar4 + 0x126),
                       *(char *)(iVar4 + 0x125));
  if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 8))(piStack_28);
  }
  (*pcRamac96cf91)(&DAT_1001f1d0);
  return uVar3;
}


