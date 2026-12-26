
/* ==== FUN_1528_00c2 @ 1528:00c2 ==== 
 * signature: undefined __stdcall16far FUN_1528_00c2(int param_1, int param_2, long * param_3, undefined2 param_4)
 * body: 1528:00c2-1528:00fc;1528:00fe-1528:0102;1528:0104-1528:0108;1528:010a-1528:0134
 */

void __stdcall16far FUN_1528_00c2(int param_1,int param_2,long *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int in_DX;
  
  puVar1 = (undefined2 *)FUN_1010_01b6(*param_3);
  if ((in_DX != 0 || puVar1 != (undefined2 *)0x0) && (param_2 == 0)) {
    if (param_1 == 0x45) {
      uVar2 = 3;
    }
    else if (param_1 == 0x232) {
      uVar2 = 1;
    }
    else {
      if (param_1 != 0x233) {
        return;
      }
      uVar2 = 7;
    }
    puVar1[0xc] = uVar2;
    FUN_14c0_0706(*param_3,(undefined2 *)CONCAT22(in_DX,puVar1));
    FUN_1220_0596(9,*param_3);
  }
  return;
}


