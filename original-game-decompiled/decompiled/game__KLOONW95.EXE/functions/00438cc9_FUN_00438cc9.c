
/* ==== FUN_00438cc9 @ 00438cc9 ==== 
 * signature: undefined __stdcall FUN_00438cc9(undefined4 param_1)
 * body: 00438cc9-00438ce4
 */

void FUN_00438cc9(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1 + 1;
    FUN_00438b3b(param_1,uVar1,'\x01');
    uVar1 = uVar2;
  } while ((short)uVar2 < 0x7e);
  return;
}


