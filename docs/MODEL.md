# Japanese Imperial Era Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

The Japanese nengō changes with the era. Modern era years advance each January, including when accession occurs mid-year. Japan adopted the Western solar calendar in 1873. The early Meiji boundary below is a Gregorian alignment used for conversion.

Obtain the Gregorian date and select the latest inclusive start. Use 232 Meiji 1868-10-23, 233 Taishō 1912-07-30, 234 Shōwa 1926-12-25, 235 Heisei 1989-01-08 and 236 Reiwa 2019-05-01. Put the code in auxiliary. The first year is 1, so era year equals civil year minus start year plus one. Earlier dates use Gregorian CE/BCE fields. To invert, recover the civil triple and reselect the era. Reject triples whose selected era differs.
