
/* ==== FUN_1170_006c @ 1170:006c ==== 
 * signature: undefined __stdcall16far FUN_1170_006c(int param_1, int param_2)
 * body: 1170:006c-1170:00b2
 */

void __stdcall16far FUN_1170_006c(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  if ((param_1 != param_2) && (*(int *)&DAT_1628_0f3a == 0)) {
    uVar1 = *(undefined2 *)&DAT_1628_0f82;
    uVar2 = GETDC();
    *(undefined2 *)&DAT_1628_0f82 = uVar2;
    FUN_1068_00a6(0);
    RELEASEDC(0x1068,*(undefined2 *)&DAT_1628_0f82);
    *(undefined2 *)&DAT_1628_0f82 = uVar1;
    FUN_1608_6c32();
  }
  return;
}


