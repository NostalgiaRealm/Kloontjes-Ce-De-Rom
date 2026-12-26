
/* ==== FUN_00402afa @ 00402afa ==== 
 * signature: bool __stdcall FUN_00402afa(int param_1, short param_2)
 * body: 00402afa-00402b56
 */

bool FUN_00402afa(int param_1,short param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar3 = param_1 + param_2 * 0x14;
  piVar5 = (int *)0x0;
  if (*(char *)(iVar3 + 0x552d) == '\n') {
    piVar5 = *(int **)(iVar3 + 0x5522);
  }
  if ((piVar5 == (int *)0x0) ||
     ((*(char *)(*piVar5 + 9) != '\0' && (*(char *)(*piVar5 + 10) != '\0')))) {
    bVar2 = true;
  }
  else {
    cVar1 = FUN_004285bf();
    if (cVar1 != '\0') {
      uVar4 = FUN_004285d1();
      FUN_00402c9d(piVar5,uVar4 - *(int *)(*piVar5 + 0x16));
    }
    bVar2 = FUN_004033a9(piVar5);
  }
  return bVar2;
}


