
/* ==== FUN_10e0_0284 @ 10e0:0284 ==== 
 * signature: undefined __stdcall16far FUN_10e0_0284(int param_1)
 * body: 10e0:0284-10e0:02f2
 */

void __stdcall16far FUN_10e0_0284(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  iVar2 = GETTOPWINDOW();
  if (iVar2 != 0) {
    local_6 = GETWINDOW(0x1778,0);
    iVar2 = GETWINDOW(0x1778,1);
    iVar1 = local_6;
    local_4 = iVar2;
    while (iVar2 != 0) {
      puVar4 = (undefined2 *)0x1778;
      if (param_1 != iVar2) {
        puVar4 = (undefined2 *)&DAT_1628_1220;
        iVar3 = FUN_1220_0328((undefined2 *)0x0,(undefined2 *)CONCAT22(unaff_SS,&local_a),iVar2);
        if (iVar3 != 0) {
          puVar4 = (undefined2 *)&DAT_1628_1230;
          FUN_1230_1560(0,local_a);
        }
      }
      if (iVar1 == iVar2) {
        return;
      }
      iVar2 = GETWINDOW(puVar4,3);
    }
  }
  return;
}


