
/* ==== FUN_15d0_d15e @ 15d0:d15e ==== 
 * signature: undefined __stdcall16far FUN_15d0_d15e(undefined4 param_1, undefined4 * param_2, undefined2 param_3, int param_4, undefined2 param_5, char param_6)
 * body: 15d0:d15e-15d0:d2a3
 */

void __stdcall16far
FUN_15d0_d15e(undefined4 param_1,undefined4 *param_2,undefined2 param_3,int param_4,
             undefined2 param_5,char param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_12 [4];
  
  iVar4 = 1;
  if (0 < param_4) {
    while (cVar1 = FUN_15d0_c648('\x01'), cVar1 == '\0') {
      FUN_1180_0000(local_12,CONCAT22(0x40,unaff_SS));
      cVar1 = FUN_15d0_c648('\x01');
      if (cVar1 != '\0') {
        return;
      }
      iVar2 = FUN_1338_017a();
      if (iVar2 != 0) {
        return;
      }
      if (param_6 == '\x01') {
        piVar3 = FUN_1338_0374(0,0,(int *)0x0,(int *)*(undefined4 *)0x45fe);
        *(int **)param_2 = piVar3;
        *(undefined2 *)((int)param_2 + 2) = in_DX;
      }
      iVar2 = FUN_1338_017a();
      if (iVar2 != 0) {
        return;
      }
      FUN_1338_0ab8(0,(undefined2 *)*param_2);
      iVar2 = FUN_1338_017a();
      if ((iVar2 == 0) && (cVar1 = FUN_15d0_c648('\x01'), cVar1 == '\0')) {
        if (*(int *)((int)param_1 + 0x36) == 0x1a) {
          FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)0x45fa);
          FUN_1428_006a('\0',*(undefined4 *)*(undefined4 *)0x45fa);
          FUN_1010_0404();
        }
        if (*(char *)((int)*(undefined4 *)*(undefined4 *)0x45fa + 0x46) == '\x01') {
          iVar4 = param_4;
        }
      }
      FUN_1338_0ad6();
      in_DX = extraout_DX;
      if (param_6 == '\x01') {
        FUN_1338_0744((int)*param_2,(uint *)((ulong)*param_2 >> 0x10));
        in_DX = extraout_DX_00;
        iVar2 = FUN_1338_017a();
        if (iVar2 == 0) {
          FUN_1338_01b2();
          in_DX = extraout_DX_01;
        }
      }
      iVar2 = FUN_1338_017a();
      if (iVar2 != 0) {
        return;
      }
      iVar4 = iVar4 + 1;
      if (param_4 < iVar4) {
        return;
      }
    }
  }
  return;
}


