
/* ==== FUN_10f0_03cc @ 10f0:03cc ==== 
 * signature: undefined __stdcall16far FUN_10f0_03cc(undefined4 param_1, int param_2)
 * body: 10f0:03cc-10f0:046f
 */

void __stdcall16far FUN_10f0_03cc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)*(undefined2 *)(param_2 * 4 + -0x868);
  iVar1 = *(int *)(param_2 * 4 + -0x866);
  if (iVar1 != 0 || puVar3 != (undefined2 *)0x0) {
    FUN_10f0_029a((int)param_1,(int)((ulong)param_1 >> 0x10),(int)puVar3,iVar1);
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[0x21] = 0;
    puVar3[0x22] = 0;
    puVar3[0x71] = 1;
    puVar3[0x72] = 0;
    puVar3[0x73] = 0;
    puVar3[0x74] = 0;
    puVar3[0x78] = 0;
    *(undefined1 *)((int)puVar3 + 0x109) = 0;
    puVar3 = puVar3 + 0x23;
    iVar2 = 8;
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3 = puVar3 + 9;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


