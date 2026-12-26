
/* ==== FUN_004060ae @ 004060ae ==== 
 * signature: undefined __stdcall FUN_004060ae(int param_1, int param_2)
 * body: 004060ae-0040610c
 */

void FUN_004060ae(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  sVar3 = 1;
  while( true ) {
    iVar2 = FUN_0045d839(DAT_00531a3a,sVar3);
    if (iVar2 == 0) break;
    piVar1 = *(int **)(iVar2 + 0x76);
    if ((piVar1 != (int *)0x0) && (*(int *)(*piVar1 + 0x18) != -1)) {
      FUN_00405c4a(piVar1,&local_14);
      local_10 = local_10 + param_1;
      local_8 = local_8 + param_1;
      local_14 = local_14 + param_2;
      local_c = local_c + param_2;
      FUN_00405cd0(piVar1,(short *)&local_14);
    }
    sVar3 = sVar3 + 1;
  }
  return;
}


