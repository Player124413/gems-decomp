
void Fn_osage(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int unaff_r13;
  
  uVar1 = cop_in_word();
  *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xd00) = uVar1;
  *(undefined4 *)(unaff_r13 + -0x7b34) = 1;
  while (*(int *)(unaff_r13 + -0x7b34) != 0) {
    *(undefined4 *)(unaff_r13 + -0x7b38) = *(undefined4 *)(*(int *)(unaff_r13 + -0x7bb0) + 0xd00);
    uVar2 = bram_rd32();
    *(undefined2 *)(unaff_r13 + -0x7ba8) = uVar2;
    *(int *)(unaff_r13 + -0x7b38) = *(int *)(unaff_r13 + -0x7b38) + 1;
    cop_out_u16(uVar2);
    (*(code *)(&PTR_LAB_8014fe48)[*(ushort *)(unaff_r13 + -0x7ba8)])();
  }
  return;
}

