
/* ==== FUN_0047e47c @ 0047e47c ==== 
 * signature: undefined __stdcall FUN_0047e47c(short param_1, undefined4 * param_2)
 * body: 0047e47c-0047e4fd
 */

void FUN_0047e47c(short param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int aiStackY_6003c [98299];
  uint *puVar4;
  int local_3c [12];
  undefined1 local_c [4];
  int local_8;
  
  bVar1 = FUN_004817ab(&DAT_0053497e);
  puVar4 = DAT_00534982;
  if (bVar1) {
    iVar2 = FUN_005038a0(DAT_00534982);
    FUN_004753ec(param_1 + 1,(int)local_c,(byte *)*puVar4,iVar2 + -1);
    _memset(local_3c,0,0x30);
    puVar4 = DAT_00534982;
    local_3c[param_1 * 3] = local_8;
    local_3c[param_1 * 3 + 1] = local_8;
    piVar3 = FUN_00474e13(local_3c,puVar4);
    if (piVar3 != (int *)0x0) {
      *param_2 = 1;
      param_2[1] = piVar3;
    }
    FUN_00482582();
  }
  return;
}


