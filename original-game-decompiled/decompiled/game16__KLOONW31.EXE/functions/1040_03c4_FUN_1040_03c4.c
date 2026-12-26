
/* ==== FUN_1040_03c4 @ 1040:03c4 ==== 
 * signature: undefined __stdcall16far FUN_1040_03c4(ulong * param_1, ulong * param_2, char * param_3)
 * body: 1040:03c4-1040:0404;1040:0406-1040:0418;1040:041a-1040:046d
 */

void __stdcall16far FUN_1040_03c4(ulong *param_1,ulong *param_2,char *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  long *plVar4;
  
  if (((char *)param_3)[1] == '\0') {
    if (*param_3 == '\0') {
      uVar1 = *param_2;
      uVar2 = ((ulong *)param_2)[1];
      uVar3 = **(undefined4 **)((char *)param_3 + 0x16);
      FUN_1040_039a();
      FUN_1040_0092((undefined4 *)*(undefined4 *)((int)uVar3 + 0x2a),*param_2,
                    (int)((ulong *)param_2)[1],(int)(((ulong *)param_2)[1] >> 0x10),uVar1,(int)uVar2
                    ,(int)(uVar2 >> 0x10),uVar3);
      return;
    }
    plVar4 = (long *)**(undefined4 **)((char *)param_3 + 0xe);
  }
  else {
    plVar4 = (long *)CONCAT22((int)((ulong)*(undefined4 *)((char *)param_3 + 6) >> 0x10),
                              (long *)((int)*(undefined4 *)((char *)param_3 + 6) + 2));
  }
  FUN_1128_094e((ulong *)0x0,0,0,param_2,param_2,param_1,plVar4);
  return;
}


