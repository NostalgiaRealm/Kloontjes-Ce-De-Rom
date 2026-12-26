
/* ==== FUN_10001ce0 @ 10001ce0 ==== 
 * signature: undefined4 __stdcall FUN_10001ce0(int * param_1, undefined4 * param_2, int * param_3, int * param_4)
 * body: 10001ce0-10001e40
 */

undefined4 FUN_10001ce0(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 unaff_SI;
  code *pcVar6;
  char cVar7;
  undefined1 *puVar8;
  uint uStack_210;
  undefined1 auStack_204 [4];
  int local_200 [128];
  
  iVar2 = FUN_100087c0(param_3,(int *)&DAT_1001b468);
  if ((iVar2 != 0) && (piVar3 = FUN_1000c040(param_1), piVar3 != (int *)0x0)) {
    (**(code **)(*param_1 + 0x14))(param_1,8,local_200,0x200);
    iVar2 = (**(code **)(*param_1 + 0x28))(param_1,0,&stack0xfffffddc,s_ProvidedReceptors_1001c038);
    if ((iVar2 == 0) &&
       (uVar4 = FUN_10001a90(*param_4,(int *)param_4[1],uStack_210 >> 4,local_200),
       (char)uVar4 != '\0')) {
      puVar1 = (undefined4 *)param_4[3];
      param_4[2] = param_4[2] + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
        puVar1[1] = *param_2;
        puVar1[2] = param_2[1];
        puVar1[3] = param_2[2];
        puVar1[4] = param_2[3];
        puVar8 = auStack_204;
        pcVar6 = (code *)0x3;
        iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,3,puVar8,4);
        cVar7 = (char)puVar8;
        if (iVar2 != 0) {
          unaff_SI = 0;
        }
        *(undefined2 *)(puVar1 + 5) = unaff_SI;
        iVar2 = (**(code **)(*param_1 + 0x14))(param_1,6,&stack0xfffffde8,1,s_HasUI_1001c008);
        if (iVar2 != 0) {
          cVar7 = '\0';
        }
        puVar5 = puVar1 + 6;
        *(ushort *)((int)puVar1 + 0x16) = (ushort)(cVar7 != '\0');
        *(undefined1 *)puVar5 = 0;
        iVar2 = (*pcVar6)(piVar3,9,puVar5,0x40,&DAT_1001c000);
        if (iVar2 != 0) {
          *(undefined1 *)puVar5 = 0;
        }
        param_4[3] = param_4[3] + 0x58;
      }
    }
  }
  return 0;
}


