# Read from the file file.txt and print its transposed content to stdout.
awk '
{
    for (i = 1; i <= NF; i++) {
        a[i] = a[i] (a[i] ? " " : "") $i
    }
    if (NF > max) max = NF
}
END {
    for (i = 1; i <= max; i++) {
        print a[i]
    }
}' file.txt