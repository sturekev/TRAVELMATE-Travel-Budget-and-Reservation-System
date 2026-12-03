# TRAVELMATE Poster Presentation Guide

## Purpose and sample

Use this guide to prepare a research or project poster about TRAVELMATE. It is
based on the structure of the sample PowerPoint poster in the `sample` folder,
not on its project-specific text or claims. The sample uses one landscape
slide, approximately 48 by 36 inches, with a large title banner and four
content columns. Confirm the event's required dimensions and submission
format before adopting that size.

The sample's original embedded image files are available in
[`sample/temorary_img`](../sample/temorary_img/). They are reference material
from another project, not TRAVELMATE screenshots or diagrams. Check permission
and attribution before reusing them; prefer original TRAVELMATE visuals.
These are extracted source images, not rendered images of the entire slide.

## Suggested poster structure

| Area | Section | TRAVELMATE content to prepare |
| --- | --- | --- |
| Top banner | Title and authorship | Project title, presenter, institution, and faculty advisor if applicable. Confirm names and affiliations before publishing. |
| Column 1 | Abstract and objective | Summarize the problem, purpose, current approach, and limitations using the [project abstract](../sample/TRAVELMATE_Abstract.md). |
| Column 1 | Architecture | Add the [class diagram](TRAVELMATE_UML.md) or a simplified version, with a caption explaining the core class and placeholder extensions. |
| Column 1 | Technologies | Identify C++, a terminal interface, and the compiler used. Include only tools actually used. |
| Column 2 | Design and implementation | Explain `data_member`, the menu, trip inputs, and how the cost calculations are organized. |
| Column 2 | Future work | Briefly list AI assistance, collaboration, pricing APIs, and quantum research as proposals, not completed functionality. Link to the [extension overview](../README.md#proposed-extensions). |
| Columns 3 and 4 | Menu demonstrations | Show short descriptions and genuine terminal screenshots for input, display, total calculation, hotel and food calculations, reset, and exit. Group related options to avoid crowding. |
| Column 4 | Results and limitations | Show a verified example calculation, note that values are manually entered, and state that live pricing and reservations are not implemented. |
| Column 4 or footer | References and contact | List sources used for claims and images. Add contact or QR information only with the owner's approval. |

This arrangement adapts the sample's abstract, architecture, technologies,
future work, implementation concepts, and menu-example sections. Rearrange
sections as needed for the event and available evidence.

## Example to verify and demonstrate

Use an illustrative trip with transportation cost 100, a nightly hotel
estimate of 50, a daily food budget of 20, and 3 days:

- Hotel: 50 x 3 = 150.
- Food: 20 x 3 = 60.
- Total: 100 + 150 + 60 = 310.

Run the current application with these inputs before presenting, and capture
your own screenshot of the output. The current model multiplies the nightly
hotel rate by the number of days; it does not separately model nights. Do not
present this example as a real provider quote or completed reservation.

## Visual and presentation checklist

1. Use a short title, readable headings, and concise text; confirm readability
   at the size and distance required by the event.
2. Organize content in a left-to-right reading order and keep diagrams and
   screenshots close to their explanations.
3. Use genuine, anonymized project screenshots and original diagrams. Cite
   any externally sourced images, research, or icons and check reuse rights.
4. Distinguish existing functionality from proposed work. Do not claim testing,
   validation, live prices, bookings, or security features without evidence.
5. Prepare a brief spoken walkthrough: problem and objective, current demo,
   calculation, limitations, then proposed work. Invite questions.
6. Review spelling, names, citations, accessibility and contrast. Export to
   the event's requested format and check the final poster at full size.
