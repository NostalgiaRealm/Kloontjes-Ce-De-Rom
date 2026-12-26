
/* ==== FUN_0047a83d @ 0047a83d ==== 
 * signature: bool __stdcall FUN_0047a83d(int * param_1, char param_2)
 * body: 0047a83d-0047a892
 */

bool FUN_0047a83d(int *param_1,char param_2)

{
  bool bVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  
  if ((short)DAT_00534982 == 2) {
    iVar2 = *DAT_00534972 + -0x10 + DAT_0053497a;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    bVar1 = FUN_0047a592(param_1,&local_c,param_2);
  }
  else {
    FUN_004816f0(0x16);
    bVar1 = false;
  }
  return bVar1;
}


