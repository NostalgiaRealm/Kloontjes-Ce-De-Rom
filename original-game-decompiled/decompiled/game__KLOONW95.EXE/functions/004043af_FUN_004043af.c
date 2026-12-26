
/* ==== FUN_004043af @ 004043af ==== 
 * signature: undefined __stdcall FUN_004043af(int * param_1)
 * body: 004043af-004043f3
 */

void FUN_004043af(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 local_24 [36];
  
  iVar1 = param_1[3];
  cVar2 = FUN_004038cf((int)local_24,iVar1,param_1);
  if (cVar2 != '\0') {
    DAT_00527058 = 0;
    FUN_004040c3(DAT_0052e60a,iVar1,param_1);
    FUN_00403825((int)local_24);
  }
  return;
}


