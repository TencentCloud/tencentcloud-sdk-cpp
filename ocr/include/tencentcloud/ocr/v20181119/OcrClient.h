/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_OCR_V20181119_OCRCLIENT_H_
#define TENCENTCLOUD_OCR_V20181119_OCRCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/ocr/v20181119/model/AdvertiseOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/AdvertiseOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/ArithmeticOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/ArithmeticOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/AuditMaterialAgentRequest.h>
#include <tencentcloud/ocr/v20181119/model/AuditMaterialAgentResponse.h>
#include <tencentcloud/ocr/v20181119/model/BankCardOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/BankCardOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/BankSlipOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/BankSlipOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/BizLicenseOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/BizLicenseOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/BusinessCardOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/BusinessCardOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/CarInvoiceOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/CarInvoiceOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/ChatMultimodalOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/ChatMultimodalOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/ClassifyDetectOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/ClassifyDetectOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/ClassifyStoreNameRequest.h>
#include <tencentcloud/ocr/v20181119/model/ClassifyStoreNameResponse.h>
#include <tencentcloud/ocr/v20181119/model/CropEnhanceImageOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/CropEnhanceImageOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/DescribeExtractDocAgentJobRequest.h>
#include <tencentcloud/ocr/v20181119/model/DescribeExtractDocAgentJobResponse.h>
#include <tencentcloud/ocr/v20181119/model/DescribeMarkEssayAgentJobRequest.h>
#include <tencentcloud/ocr/v20181119/model/DescribeMarkEssayAgentJobResponse.h>
#include <tencentcloud/ocr/v20181119/model/DescribeMultimodalDocParseJobRequest.h>
#include <tencentcloud/ocr/v20181119/model/DescribeMultimodalDocParseJobResponse.h>
#include <tencentcloud/ocr/v20181119/model/DescribeQuestionMarkAgentJobRequest.h>
#include <tencentcloud/ocr/v20181119/model/DescribeQuestionMarkAgentJobResponse.h>
#include <tencentcloud/ocr/v20181119/model/DescribeQuestionSplitJobRequest.h>
#include <tencentcloud/ocr/v20181119/model/DescribeQuestionSplitJobResponse.h>
#include <tencentcloud/ocr/v20181119/model/DriverLicenseOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/DriverLicenseOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/EnglishOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/EnglishOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/EnterpriseLicenseOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/EnterpriseLicenseOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/EraseHandwrittenImageOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/EraseHandwrittenImageOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/EstateCertOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/EstateCertOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/ExtractDocAgentRequest.h>
#include <tencentcloud/ocr/v20181119/model/ExtractDocAgentResponse.h>
#include <tencentcloud/ocr/v20181119/model/ExtractDocBasicRequest.h>
#include <tencentcloud/ocr/v20181119/model/ExtractDocBasicResponse.h>
#include <tencentcloud/ocr/v20181119/model/ExtractDocMultiRequest.h>
#include <tencentcloud/ocr/v20181119/model/ExtractDocMultiResponse.h>
#include <tencentcloud/ocr/v20181119/model/GeneralAccurateOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/GeneralAccurateOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/GeneralBasicOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/GeneralBasicOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/GeneralEfficientOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/GeneralEfficientOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/GeneralFastOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/GeneralFastOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/GeneralHandwritingOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/GeneralHandwritingOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/GenerateTextEmbeddingRequest.h>
#include <tencentcloud/ocr/v20181119/model/GenerateTextEmbeddingResponse.h>
#include <tencentcloud/ocr/v20181119/model/GenerateVLEmbeddingRequest.h>
#include <tencentcloud/ocr/v20181119/model/GenerateVLEmbeddingResponse.h>
#include <tencentcloud/ocr/v20181119/model/GetOCRResultRequest.h>
#include <tencentcloud/ocr/v20181119/model/GetOCRResultResponse.h>
#include <tencentcloud/ocr/v20181119/model/GetOCRTokenRequest.h>
#include <tencentcloud/ocr/v20181119/model/GetOCRTokenResponse.h>
#include <tencentcloud/ocr/v20181119/model/HKIDCardOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/HKIDCardOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/HandwritingEssayOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/HandwritingEssayOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/IDCardOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/IDCardOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/ImageEnhancementRequest.h>
#include <tencentcloud/ocr/v20181119/model/ImageEnhancementResponse.h>
#include <tencentcloud/ocr/v20181119/model/LicensePlateOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/LicensePlateOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/MLIDCardOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/MLIDCardOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/MLIDPassportOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/MLIDPassportOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/MainlandPermitOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/MainlandPermitOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/MixedInvoiceDetectRequest.h>
#include <tencentcloud/ocr/v20181119/model/MixedInvoiceDetectResponse.h>
#include <tencentcloud/ocr/v20181119/model/MixedInvoiceOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/MixedInvoiceOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/MultimodalDocParseRequest.h>
#include <tencentcloud/ocr/v20181119/model/MultimodalDocParseResponse.h>
#include <tencentcloud/ocr/v20181119/model/PassportOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/PassportOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/PermitOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/PermitOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/QrcodeOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/QrcodeOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/QueryEnterpriseBasicInfoRequest.h>
#include <tencentcloud/ocr/v20181119/model/QueryEnterpriseBasicInfoResponse.h>
#include <tencentcloud/ocr/v20181119/model/QuestionAnswerAgentRequest.h>
#include <tencentcloud/ocr/v20181119/model/QuestionAnswerAgentResponse.h>
#include <tencentcloud/ocr/v20181119/model/QuestionOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/QuestionOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/QuestionSplitLayoutOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/QuestionSplitLayoutOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/QuestionSplitOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/QuestionSplitOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeAgentRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeAgentResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeEncryptedIDCardOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeEncryptedIDCardOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeFormulaOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeFormulaOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeGeneralCardWarnRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeGeneralCardWarnResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeGeneralInvoiceRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeGeneralInvoiceResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeMedicalInvoiceOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeMedicalInvoiceOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeStoreNameRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeStoreNameResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeTableAccurateOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeTableAccurateOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeTableOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeTableOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeThaiIDCardOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeThaiIDCardOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeValidIDCardOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/RecognizeValidIDCardOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/ResidenceBookletOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/ResidenceBookletOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/RideHailingDriverLicenseOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/RideHailingDriverLicenseOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/RideHailingTransportLicenseOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/RideHailingTransportLicenseOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/RunRerankRequest.h>
#include <tencentcloud/ocr/v20181119/model/RunRerankResponse.h>
#include <tencentcloud/ocr/v20181119/model/SealOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/SealOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/SmartStructuralOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/SmartStructuralOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/SubmitExtractDocAgentJobRequest.h>
#include <tencentcloud/ocr/v20181119/model/SubmitExtractDocAgentJobResponse.h>
#include <tencentcloud/ocr/v20181119/model/SubmitMarkEssayAgentJobRequest.h>
#include <tencentcloud/ocr/v20181119/model/SubmitMarkEssayAgentJobResponse.h>
#include <tencentcloud/ocr/v20181119/model/SubmitMultimodalDocParseJobRequest.h>
#include <tencentcloud/ocr/v20181119/model/SubmitMultimodalDocParseJobResponse.h>
#include <tencentcloud/ocr/v20181119/model/SubmitQuestionMarkAgentJobRequest.h>
#include <tencentcloud/ocr/v20181119/model/SubmitQuestionMarkAgentJobResponse.h>
#include <tencentcloud/ocr/v20181119/model/SubmitQuestionSplitJobRequest.h>
#include <tencentcloud/ocr/v20181119/model/SubmitQuestionSplitJobResponse.h>
#include <tencentcloud/ocr/v20181119/model/TableOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/TableOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/TextDetectRequest.h>
#include <tencentcloud/ocr/v20181119/model/TextDetectResponse.h>
#include <tencentcloud/ocr/v20181119/model/TrainTicketOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/TrainTicketOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/VatInvoiceOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/VatInvoiceOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/VatInvoiceVerifyNewRequest.h>
#include <tencentcloud/ocr/v20181119/model/VatInvoiceVerifyNewResponse.h>
#include <tencentcloud/ocr/v20181119/model/VehicleLicenseOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/VehicleLicenseOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/VehicleRegCertOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/VehicleRegCertOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/VerifyBizLicenseEnterprise3Request.h>
#include <tencentcloud/ocr/v20181119/model/VerifyBizLicenseEnterprise3Response.h>
#include <tencentcloud/ocr/v20181119/model/VerifyBizLicenseEnterprise4Request.h>
#include <tencentcloud/ocr/v20181119/model/VerifyBizLicenseEnterprise4Response.h>
#include <tencentcloud/ocr/v20181119/model/VerifyGeneralCardWarnRequest.h>
#include <tencentcloud/ocr/v20181119/model/VerifyGeneralCardWarnResponse.h>
#include <tencentcloud/ocr/v20181119/model/VerifyOfdVatInvoiceOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/VerifyOfdVatInvoiceOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/VerifyScenePhotoRequest.h>
#include <tencentcloud/ocr/v20181119/model/VerifyScenePhotoResponse.h>
#include <tencentcloud/ocr/v20181119/model/VinOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/VinOCRResponse.h>
#include <tencentcloud/ocr/v20181119/model/WaybillOCRRequest.h>
#include <tencentcloud/ocr/v20181119/model/WaybillOCRResponse.h>


namespace TencentCloud
{
    namespace Ocr
    {
        namespace V20181119
        {
            class OcrClient : public AbstractClient
            {
            public:
                OcrClient(const Credential &credential, const std::string &region);
                OcrClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::AdvertiseOCRResponse> AdvertiseOCROutcome;
                typedef std::future<AdvertiseOCROutcome> AdvertiseOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::AdvertiseOCRRequest&, AdvertiseOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> AdvertiseOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::ArithmeticOCRResponse> ArithmeticOCROutcome;
                typedef std::future<ArithmeticOCROutcome> ArithmeticOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::ArithmeticOCRRequest&, ArithmeticOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> ArithmeticOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::AuditMaterialAgentResponse> AuditMaterialAgentOutcome;
                typedef std::future<AuditMaterialAgentOutcome> AuditMaterialAgentOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::AuditMaterialAgentRequest&, AuditMaterialAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> AuditMaterialAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::BankCardOCRResponse> BankCardOCROutcome;
                typedef std::future<BankCardOCROutcome> BankCardOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::BankCardOCRRequest&, BankCardOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> BankCardOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::BankSlipOCRResponse> BankSlipOCROutcome;
                typedef std::future<BankSlipOCROutcome> BankSlipOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::BankSlipOCRRequest&, BankSlipOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> BankSlipOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::BizLicenseOCRResponse> BizLicenseOCROutcome;
                typedef std::future<BizLicenseOCROutcome> BizLicenseOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::BizLicenseOCRRequest&, BizLicenseOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> BizLicenseOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::BusinessCardOCRResponse> BusinessCardOCROutcome;
                typedef std::future<BusinessCardOCROutcome> BusinessCardOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::BusinessCardOCRRequest&, BusinessCardOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> BusinessCardOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::CarInvoiceOCRResponse> CarInvoiceOCROutcome;
                typedef std::future<CarInvoiceOCROutcome> CarInvoiceOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::CarInvoiceOCRRequest&, CarInvoiceOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> CarInvoiceOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::ChatMultimodalOCRResponse> ChatMultimodalOCROutcome;
                typedef std::future<ChatMultimodalOCROutcome> ChatMultimodalOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::ChatMultimodalOCRRequest&, ChatMultimodalOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> ChatMultimodalOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::ClassifyDetectOCRResponse> ClassifyDetectOCROutcome;
                typedef std::future<ClassifyDetectOCROutcome> ClassifyDetectOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::ClassifyDetectOCRRequest&, ClassifyDetectOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> ClassifyDetectOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::ClassifyStoreNameResponse> ClassifyStoreNameOutcome;
                typedef std::future<ClassifyStoreNameOutcome> ClassifyStoreNameOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::ClassifyStoreNameRequest&, ClassifyStoreNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ClassifyStoreNameAsyncHandler;
                typedef Outcome<Core::Error, Model::CropEnhanceImageOCRResponse> CropEnhanceImageOCROutcome;
                typedef std::future<CropEnhanceImageOCROutcome> CropEnhanceImageOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::CropEnhanceImageOCRRequest&, CropEnhanceImageOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> CropEnhanceImageOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeExtractDocAgentJobResponse> DescribeExtractDocAgentJobOutcome;
                typedef std::future<DescribeExtractDocAgentJobOutcome> DescribeExtractDocAgentJobOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::DescribeExtractDocAgentJobRequest&, DescribeExtractDocAgentJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeExtractDocAgentJobAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMarkEssayAgentJobResponse> DescribeMarkEssayAgentJobOutcome;
                typedef std::future<DescribeMarkEssayAgentJobOutcome> DescribeMarkEssayAgentJobOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::DescribeMarkEssayAgentJobRequest&, DescribeMarkEssayAgentJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMarkEssayAgentJobAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMultimodalDocParseJobResponse> DescribeMultimodalDocParseJobOutcome;
                typedef std::future<DescribeMultimodalDocParseJobOutcome> DescribeMultimodalDocParseJobOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::DescribeMultimodalDocParseJobRequest&, DescribeMultimodalDocParseJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMultimodalDocParseJobAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeQuestionMarkAgentJobResponse> DescribeQuestionMarkAgentJobOutcome;
                typedef std::future<DescribeQuestionMarkAgentJobOutcome> DescribeQuestionMarkAgentJobOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::DescribeQuestionMarkAgentJobRequest&, DescribeQuestionMarkAgentJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeQuestionMarkAgentJobAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeQuestionSplitJobResponse> DescribeQuestionSplitJobOutcome;
                typedef std::future<DescribeQuestionSplitJobOutcome> DescribeQuestionSplitJobOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::DescribeQuestionSplitJobRequest&, DescribeQuestionSplitJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeQuestionSplitJobAsyncHandler;
                typedef Outcome<Core::Error, Model::DriverLicenseOCRResponse> DriverLicenseOCROutcome;
                typedef std::future<DriverLicenseOCROutcome> DriverLicenseOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::DriverLicenseOCRRequest&, DriverLicenseOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> DriverLicenseOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::EnglishOCRResponse> EnglishOCROutcome;
                typedef std::future<EnglishOCROutcome> EnglishOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::EnglishOCRRequest&, EnglishOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnglishOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::EnterpriseLicenseOCRResponse> EnterpriseLicenseOCROutcome;
                typedef std::future<EnterpriseLicenseOCROutcome> EnterpriseLicenseOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::EnterpriseLicenseOCRRequest&, EnterpriseLicenseOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> EnterpriseLicenseOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::EraseHandwrittenImageOCRResponse> EraseHandwrittenImageOCROutcome;
                typedef std::future<EraseHandwrittenImageOCROutcome> EraseHandwrittenImageOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::EraseHandwrittenImageOCRRequest&, EraseHandwrittenImageOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> EraseHandwrittenImageOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::EstateCertOCRResponse> EstateCertOCROutcome;
                typedef std::future<EstateCertOCROutcome> EstateCertOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::EstateCertOCRRequest&, EstateCertOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> EstateCertOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::ExtractDocAgentResponse> ExtractDocAgentOutcome;
                typedef std::future<ExtractDocAgentOutcome> ExtractDocAgentOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::ExtractDocAgentRequest&, ExtractDocAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExtractDocAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::ExtractDocBasicResponse> ExtractDocBasicOutcome;
                typedef std::future<ExtractDocBasicOutcome> ExtractDocBasicOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::ExtractDocBasicRequest&, ExtractDocBasicOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExtractDocBasicAsyncHandler;
                typedef Outcome<Core::Error, Model::ExtractDocMultiResponse> ExtractDocMultiOutcome;
                typedef std::future<ExtractDocMultiOutcome> ExtractDocMultiOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::ExtractDocMultiRequest&, ExtractDocMultiOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ExtractDocMultiAsyncHandler;
                typedef Outcome<Core::Error, Model::GeneralAccurateOCRResponse> GeneralAccurateOCROutcome;
                typedef std::future<GeneralAccurateOCROutcome> GeneralAccurateOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::GeneralAccurateOCRRequest&, GeneralAccurateOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> GeneralAccurateOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::GeneralBasicOCRResponse> GeneralBasicOCROutcome;
                typedef std::future<GeneralBasicOCROutcome> GeneralBasicOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::GeneralBasicOCRRequest&, GeneralBasicOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> GeneralBasicOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::GeneralEfficientOCRResponse> GeneralEfficientOCROutcome;
                typedef std::future<GeneralEfficientOCROutcome> GeneralEfficientOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::GeneralEfficientOCRRequest&, GeneralEfficientOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> GeneralEfficientOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::GeneralFastOCRResponse> GeneralFastOCROutcome;
                typedef std::future<GeneralFastOCROutcome> GeneralFastOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::GeneralFastOCRRequest&, GeneralFastOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> GeneralFastOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::GeneralHandwritingOCRResponse> GeneralHandwritingOCROutcome;
                typedef std::future<GeneralHandwritingOCROutcome> GeneralHandwritingOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::GeneralHandwritingOCRRequest&, GeneralHandwritingOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> GeneralHandwritingOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::GenerateTextEmbeddingResponse> GenerateTextEmbeddingOutcome;
                typedef std::future<GenerateTextEmbeddingOutcome> GenerateTextEmbeddingOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::GenerateTextEmbeddingRequest&, GenerateTextEmbeddingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GenerateTextEmbeddingAsyncHandler;
                typedef Outcome<Core::Error, Model::GenerateVLEmbeddingResponse> GenerateVLEmbeddingOutcome;
                typedef std::future<GenerateVLEmbeddingOutcome> GenerateVLEmbeddingOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::GenerateVLEmbeddingRequest&, GenerateVLEmbeddingOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GenerateVLEmbeddingAsyncHandler;
                typedef Outcome<Core::Error, Model::GetOCRResultResponse> GetOCRResultOutcome;
                typedef std::future<GetOCRResultOutcome> GetOCRResultOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::GetOCRResultRequest&, GetOCRResultOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetOCRResultAsyncHandler;
                typedef Outcome<Core::Error, Model::GetOCRTokenResponse> GetOCRTokenOutcome;
                typedef std::future<GetOCRTokenOutcome> GetOCRTokenOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::GetOCRTokenRequest&, GetOCRTokenOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetOCRTokenAsyncHandler;
                typedef Outcome<Core::Error, Model::HKIDCardOCRResponse> HKIDCardOCROutcome;
                typedef std::future<HKIDCardOCROutcome> HKIDCardOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::HKIDCardOCRRequest&, HKIDCardOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> HKIDCardOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::HandwritingEssayOCRResponse> HandwritingEssayOCROutcome;
                typedef std::future<HandwritingEssayOCROutcome> HandwritingEssayOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::HandwritingEssayOCRRequest&, HandwritingEssayOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> HandwritingEssayOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::IDCardOCRResponse> IDCardOCROutcome;
                typedef std::future<IDCardOCROutcome> IDCardOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::IDCardOCRRequest&, IDCardOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> IDCardOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::ImageEnhancementResponse> ImageEnhancementOutcome;
                typedef std::future<ImageEnhancementOutcome> ImageEnhancementOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::ImageEnhancementRequest&, ImageEnhancementOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ImageEnhancementAsyncHandler;
                typedef Outcome<Core::Error, Model::LicensePlateOCRResponse> LicensePlateOCROutcome;
                typedef std::future<LicensePlateOCROutcome> LicensePlateOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::LicensePlateOCRRequest&, LicensePlateOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> LicensePlateOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::MLIDCardOCRResponse> MLIDCardOCROutcome;
                typedef std::future<MLIDCardOCROutcome> MLIDCardOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::MLIDCardOCRRequest&, MLIDCardOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> MLIDCardOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::MLIDPassportOCRResponse> MLIDPassportOCROutcome;
                typedef std::future<MLIDPassportOCROutcome> MLIDPassportOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::MLIDPassportOCRRequest&, MLIDPassportOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> MLIDPassportOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::MainlandPermitOCRResponse> MainlandPermitOCROutcome;
                typedef std::future<MainlandPermitOCROutcome> MainlandPermitOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::MainlandPermitOCRRequest&, MainlandPermitOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> MainlandPermitOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::MixedInvoiceDetectResponse> MixedInvoiceDetectOutcome;
                typedef std::future<MixedInvoiceDetectOutcome> MixedInvoiceDetectOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::MixedInvoiceDetectRequest&, MixedInvoiceDetectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> MixedInvoiceDetectAsyncHandler;
                typedef Outcome<Core::Error, Model::MixedInvoiceOCRResponse> MixedInvoiceOCROutcome;
                typedef std::future<MixedInvoiceOCROutcome> MixedInvoiceOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::MixedInvoiceOCRRequest&, MixedInvoiceOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> MixedInvoiceOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::MultimodalDocParseResponse> MultimodalDocParseOutcome;
                typedef std::future<MultimodalDocParseOutcome> MultimodalDocParseOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::MultimodalDocParseRequest&, MultimodalDocParseOutcome, const std::shared_ptr<const AsyncCallerContext>&)> MultimodalDocParseAsyncHandler;
                typedef Outcome<Core::Error, Model::PassportOCRResponse> PassportOCROutcome;
                typedef std::future<PassportOCROutcome> PassportOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::PassportOCRRequest&, PassportOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> PassportOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::PermitOCRResponse> PermitOCROutcome;
                typedef std::future<PermitOCROutcome> PermitOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::PermitOCRRequest&, PermitOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> PermitOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::QrcodeOCRResponse> QrcodeOCROutcome;
                typedef std::future<QrcodeOCROutcome> QrcodeOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::QrcodeOCRRequest&, QrcodeOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> QrcodeOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::QueryEnterpriseBasicInfoResponse> QueryEnterpriseBasicInfoOutcome;
                typedef std::future<QueryEnterpriseBasicInfoOutcome> QueryEnterpriseBasicInfoOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::QueryEnterpriseBasicInfoRequest&, QueryEnterpriseBasicInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QueryEnterpriseBasicInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::QuestionAnswerAgentResponse> QuestionAnswerAgentOutcome;
                typedef std::future<QuestionAnswerAgentOutcome> QuestionAnswerAgentOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::QuestionAnswerAgentRequest&, QuestionAnswerAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> QuestionAnswerAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::QuestionOCRResponse> QuestionOCROutcome;
                typedef std::future<QuestionOCROutcome> QuestionOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::QuestionOCRRequest&, QuestionOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> QuestionOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::QuestionSplitLayoutOCRResponse> QuestionSplitLayoutOCROutcome;
                typedef std::future<QuestionSplitLayoutOCROutcome> QuestionSplitLayoutOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::QuestionSplitLayoutOCRRequest&, QuestionSplitLayoutOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> QuestionSplitLayoutOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::QuestionSplitOCRResponse> QuestionSplitOCROutcome;
                typedef std::future<QuestionSplitOCROutcome> QuestionSplitOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::QuestionSplitOCRRequest&, QuestionSplitOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> QuestionSplitOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeAgentResponse> RecognizeAgentOutcome;
                typedef std::future<RecognizeAgentOutcome> RecognizeAgentOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeAgentRequest&, RecognizeAgentOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeAgentAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeEncryptedIDCardOCRResponse> RecognizeEncryptedIDCardOCROutcome;
                typedef std::future<RecognizeEncryptedIDCardOCROutcome> RecognizeEncryptedIDCardOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeEncryptedIDCardOCRRequest&, RecognizeEncryptedIDCardOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeEncryptedIDCardOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeFormulaOCRResponse> RecognizeFormulaOCROutcome;
                typedef std::future<RecognizeFormulaOCROutcome> RecognizeFormulaOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeFormulaOCRRequest&, RecognizeFormulaOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeFormulaOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeGeneralCardWarnResponse> RecognizeGeneralCardWarnOutcome;
                typedef std::future<RecognizeGeneralCardWarnOutcome> RecognizeGeneralCardWarnOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeGeneralCardWarnRequest&, RecognizeGeneralCardWarnOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeGeneralCardWarnAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeGeneralInvoiceResponse> RecognizeGeneralInvoiceOutcome;
                typedef std::future<RecognizeGeneralInvoiceOutcome> RecognizeGeneralInvoiceOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeGeneralInvoiceRequest&, RecognizeGeneralInvoiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeGeneralInvoiceAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeMedicalInvoiceOCRResponse> RecognizeMedicalInvoiceOCROutcome;
                typedef std::future<RecognizeMedicalInvoiceOCROutcome> RecognizeMedicalInvoiceOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeMedicalInvoiceOCRRequest&, RecognizeMedicalInvoiceOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeMedicalInvoiceOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeStoreNameResponse> RecognizeStoreNameOutcome;
                typedef std::future<RecognizeStoreNameOutcome> RecognizeStoreNameOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeStoreNameRequest&, RecognizeStoreNameOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeStoreNameAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeTableAccurateOCRResponse> RecognizeTableAccurateOCROutcome;
                typedef std::future<RecognizeTableAccurateOCROutcome> RecognizeTableAccurateOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeTableAccurateOCRRequest&, RecognizeTableAccurateOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeTableAccurateOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeTableOCRResponse> RecognizeTableOCROutcome;
                typedef std::future<RecognizeTableOCROutcome> RecognizeTableOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeTableOCRRequest&, RecognizeTableOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeTableOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeThaiIDCardOCRResponse> RecognizeThaiIDCardOCROutcome;
                typedef std::future<RecognizeThaiIDCardOCROutcome> RecognizeThaiIDCardOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeThaiIDCardOCRRequest&, RecognizeThaiIDCardOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeThaiIDCardOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::RecognizeValidIDCardOCRResponse> RecognizeValidIDCardOCROutcome;
                typedef std::future<RecognizeValidIDCardOCROutcome> RecognizeValidIDCardOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RecognizeValidIDCardOCRRequest&, RecognizeValidIDCardOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> RecognizeValidIDCardOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::ResidenceBookletOCRResponse> ResidenceBookletOCROutcome;
                typedef std::future<ResidenceBookletOCROutcome> ResidenceBookletOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::ResidenceBookletOCRRequest&, ResidenceBookletOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> ResidenceBookletOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::RideHailingDriverLicenseOCRResponse> RideHailingDriverLicenseOCROutcome;
                typedef std::future<RideHailingDriverLicenseOCROutcome> RideHailingDriverLicenseOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RideHailingDriverLicenseOCRRequest&, RideHailingDriverLicenseOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> RideHailingDriverLicenseOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::RideHailingTransportLicenseOCRResponse> RideHailingTransportLicenseOCROutcome;
                typedef std::future<RideHailingTransportLicenseOCROutcome> RideHailingTransportLicenseOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RideHailingTransportLicenseOCRRequest&, RideHailingTransportLicenseOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> RideHailingTransportLicenseOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::RunRerankResponse> RunRerankOutcome;
                typedef std::future<RunRerankOutcome> RunRerankOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::RunRerankRequest&, RunRerankOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RunRerankAsyncHandler;
                typedef Outcome<Core::Error, Model::SealOCRResponse> SealOCROutcome;
                typedef std::future<SealOCROutcome> SealOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::SealOCRRequest&, SealOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> SealOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::SmartStructuralOCRResponse> SmartStructuralOCROutcome;
                typedef std::future<SmartStructuralOCROutcome> SmartStructuralOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::SmartStructuralOCRRequest&, SmartStructuralOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> SmartStructuralOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::SubmitExtractDocAgentJobResponse> SubmitExtractDocAgentJobOutcome;
                typedef std::future<SubmitExtractDocAgentJobOutcome> SubmitExtractDocAgentJobOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::SubmitExtractDocAgentJobRequest&, SubmitExtractDocAgentJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SubmitExtractDocAgentJobAsyncHandler;
                typedef Outcome<Core::Error, Model::SubmitMarkEssayAgentJobResponse> SubmitMarkEssayAgentJobOutcome;
                typedef std::future<SubmitMarkEssayAgentJobOutcome> SubmitMarkEssayAgentJobOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::SubmitMarkEssayAgentJobRequest&, SubmitMarkEssayAgentJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SubmitMarkEssayAgentJobAsyncHandler;
                typedef Outcome<Core::Error, Model::SubmitMultimodalDocParseJobResponse> SubmitMultimodalDocParseJobOutcome;
                typedef std::future<SubmitMultimodalDocParseJobOutcome> SubmitMultimodalDocParseJobOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::SubmitMultimodalDocParseJobRequest&, SubmitMultimodalDocParseJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SubmitMultimodalDocParseJobAsyncHandler;
                typedef Outcome<Core::Error, Model::SubmitQuestionMarkAgentJobResponse> SubmitQuestionMarkAgentJobOutcome;
                typedef std::future<SubmitQuestionMarkAgentJobOutcome> SubmitQuestionMarkAgentJobOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::SubmitQuestionMarkAgentJobRequest&, SubmitQuestionMarkAgentJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SubmitQuestionMarkAgentJobAsyncHandler;
                typedef Outcome<Core::Error, Model::SubmitQuestionSplitJobResponse> SubmitQuestionSplitJobOutcome;
                typedef std::future<SubmitQuestionSplitJobOutcome> SubmitQuestionSplitJobOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::SubmitQuestionSplitJobRequest&, SubmitQuestionSplitJobOutcome, const std::shared_ptr<const AsyncCallerContext>&)> SubmitQuestionSplitJobAsyncHandler;
                typedef Outcome<Core::Error, Model::TableOCRResponse> TableOCROutcome;
                typedef std::future<TableOCROutcome> TableOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::TableOCRRequest&, TableOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> TableOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::TextDetectResponse> TextDetectOutcome;
                typedef std::future<TextDetectOutcome> TextDetectOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::TextDetectRequest&, TextDetectOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TextDetectAsyncHandler;
                typedef Outcome<Core::Error, Model::TrainTicketOCRResponse> TrainTicketOCROutcome;
                typedef std::future<TrainTicketOCROutcome> TrainTicketOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::TrainTicketOCRRequest&, TrainTicketOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> TrainTicketOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::VatInvoiceOCRResponse> VatInvoiceOCROutcome;
                typedef std::future<VatInvoiceOCROutcome> VatInvoiceOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::VatInvoiceOCRRequest&, VatInvoiceOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> VatInvoiceOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::VatInvoiceVerifyNewResponse> VatInvoiceVerifyNewOutcome;
                typedef std::future<VatInvoiceVerifyNewOutcome> VatInvoiceVerifyNewOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::VatInvoiceVerifyNewRequest&, VatInvoiceVerifyNewOutcome, const std::shared_ptr<const AsyncCallerContext>&)> VatInvoiceVerifyNewAsyncHandler;
                typedef Outcome<Core::Error, Model::VehicleLicenseOCRResponse> VehicleLicenseOCROutcome;
                typedef std::future<VehicleLicenseOCROutcome> VehicleLicenseOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::VehicleLicenseOCRRequest&, VehicleLicenseOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> VehicleLicenseOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::VehicleRegCertOCRResponse> VehicleRegCertOCROutcome;
                typedef std::future<VehicleRegCertOCROutcome> VehicleRegCertOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::VehicleRegCertOCRRequest&, VehicleRegCertOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> VehicleRegCertOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::VerifyBizLicenseEnterprise3Response> VerifyBizLicenseEnterprise3Outcome;
                typedef std::future<VerifyBizLicenseEnterprise3Outcome> VerifyBizLicenseEnterprise3OutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::VerifyBizLicenseEnterprise3Request&, VerifyBizLicenseEnterprise3Outcome, const std::shared_ptr<const AsyncCallerContext>&)> VerifyBizLicenseEnterprise3AsyncHandler;
                typedef Outcome<Core::Error, Model::VerifyBizLicenseEnterprise4Response> VerifyBizLicenseEnterprise4Outcome;
                typedef std::future<VerifyBizLicenseEnterprise4Outcome> VerifyBizLicenseEnterprise4OutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::VerifyBizLicenseEnterprise4Request&, VerifyBizLicenseEnterprise4Outcome, const std::shared_ptr<const AsyncCallerContext>&)> VerifyBizLicenseEnterprise4AsyncHandler;
                typedef Outcome<Core::Error, Model::VerifyGeneralCardWarnResponse> VerifyGeneralCardWarnOutcome;
                typedef std::future<VerifyGeneralCardWarnOutcome> VerifyGeneralCardWarnOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::VerifyGeneralCardWarnRequest&, VerifyGeneralCardWarnOutcome, const std::shared_ptr<const AsyncCallerContext>&)> VerifyGeneralCardWarnAsyncHandler;
                typedef Outcome<Core::Error, Model::VerifyOfdVatInvoiceOCRResponse> VerifyOfdVatInvoiceOCROutcome;
                typedef std::future<VerifyOfdVatInvoiceOCROutcome> VerifyOfdVatInvoiceOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::VerifyOfdVatInvoiceOCRRequest&, VerifyOfdVatInvoiceOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> VerifyOfdVatInvoiceOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::VerifyScenePhotoResponse> VerifyScenePhotoOutcome;
                typedef std::future<VerifyScenePhotoOutcome> VerifyScenePhotoOutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::VerifyScenePhotoRequest&, VerifyScenePhotoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> VerifyScenePhotoAsyncHandler;
                typedef Outcome<Core::Error, Model::VinOCRResponse> VinOCROutcome;
                typedef std::future<VinOCROutcome> VinOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::VinOCRRequest&, VinOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> VinOCRAsyncHandler;
                typedef Outcome<Core::Error, Model::WaybillOCRResponse> WaybillOCROutcome;
                typedef std::future<WaybillOCROutcome> WaybillOCROutcomeCallable;
                typedef std::function<void(const OcrClient*, const Model::WaybillOCRRequest&, WaybillOCROutcome, const std::shared_ptr<const AsyncCallerContext>&)> WaybillOCRAsyncHandler;



                /**
                 *支持广告商品图片内文字的检测和识别，返回文本框位置与文字内容。支持中英文、横排、竖排以及倾斜场景文字识别，支持90度、180度、270度翻转以及倾斜场景文字识别，具有较高召回率和准确率。

默认接口请求频率限制：20次/秒。
                 * @param req AdvertiseOCRRequest
                 * @return AdvertiseOCROutcome
                 */
                AdvertiseOCROutcome AdvertiseOCR(const Model::AdvertiseOCRRequest &request);
                void AdvertiseOCRAsync(const Model::AdvertiseOCRRequest& request, const AdvertiseOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AdvertiseOCROutcomeCallable AdvertiseOCRCallable(const Model::AdvertiseOCRRequest& request);

                /**
                 *本接口支持作业算式题目的自动识别和判分，目前覆盖 K12 学力范围内的 11 种题型，包括加减乘除四则、加减乘除已知结果求运算因子、判断大小、约等于估算、带余数除法、分数四则运算、单位换算、竖式加减法、竖式乘除法、脱式计算和解方程，平均识别精度达到93%以上。

默认接口请求频率限制：10次/秒。
                 * @param req ArithmeticOCRRequest
                 * @return ArithmeticOCROutcome
                 */
                ArithmeticOCROutcome ArithmeticOCR(const Model::ArithmeticOCRRequest &request);
                void ArithmeticOCRAsync(const Model::ArithmeticOCRRequest& request, const ArithmeticOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ArithmeticOCROutcomeCallable ArithmeticOCRCallable(const Model::ArithmeticOCRRequest& request);

                /**
                 *针对业务流程中的卡证图片、场景图片等资料，提供分类、识别、比对、鉴伪等综合审核能力，可应用于商户审核、信贷审核等业务流程。一期先实现商户照片审核Agent，未来支持更多类型。
                 * @param req AuditMaterialAgentRequest
                 * @return AuditMaterialAgentOutcome
                 */
                AuditMaterialAgentOutcome AuditMaterialAgent(const Model::AuditMaterialAgentRequest &request);
                void AuditMaterialAgentAsync(const Model::AuditMaterialAgentRequest& request, const AuditMaterialAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                AuditMaterialAgentOutcomeCallable AuditMaterialAgentCallable(const Model::AuditMaterialAgentRequest& request);

                /**
                 *本接口支持对中国大陆主流银行卡正反面关键字段的检测与识别，包括卡号、卡类型、卡名字、银行信息、有效期。支持竖排异形卡识别、多角度旋转图片识别。支持对复印件、翻拍件、边框遮挡的银行卡进行告警，可应用于各种银行卡信息有效性校验场景，如金融行业身份认证、第三方支付绑卡等场景。

默认接口请求频率限制：10次/秒。
                 * @param req BankCardOCRRequest
                 * @return BankCardOCROutcome
                 */
                BankCardOCROutcome BankCardOCR(const Model::BankCardOCRRequest &request);
                void BankCardOCRAsync(const Model::BankCardOCRRequest& request, const BankCardOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BankCardOCROutcomeCallable BankCardOCRCallable(const Model::BankCardOCRRequest& request);

                /**
                 *本接口支持银行回单全字段的识别，包括付款开户行、收款开户行、付款账号、收款账号、回单类型、回单编号、币种、流水号、凭证号码、交易机构、交易金额、手续费、日期等字段信息。

默认接口请求频率限制：10次/秒。
                 * @param req BankSlipOCRRequest
                 * @return BankSlipOCROutcome
                 */
                BankSlipOCROutcome BankSlipOCR(const Model::BankSlipOCRRequest &request);
                void BankSlipOCRAsync(const Model::BankSlipOCRRequest& request, const BankSlipOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BankSlipOCROutcomeCallable BankSlipOCRCallable(const Model::BankSlipOCRRequest& request);

                /**
                 *本接口支持快速精准识别营业执照上的字段，包括统一社会信用代码、公司名称、主体类型、法定代表人、注册资本、组成形式、成立日期、营业期限和经营范围等字段。

默认接口请求频率限制：10次/秒。
                 * @param req BizLicenseOCRRequest
                 * @return BizLicenseOCROutcome
                 */
                BizLicenseOCROutcome BizLicenseOCR(const Model::BizLicenseOCRRequest &request);
                void BizLicenseOCRAsync(const Model::BizLicenseOCRRequest& request, const BizLicenseOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BizLicenseOCROutcomeCallable BizLicenseOCRCallable(const Model::BizLicenseOCRRequest& request);

                /**
                 *本接口支持中英文名片各字段的自动定位与识别，包含姓名、电话、手机号、邮箱、公司、部门、职位、网址、地址、QQ、微信、MSN等。

默认接口请求频率限制：10次/秒。
                 * @param req BusinessCardOCRRequest
                 * @return BusinessCardOCROutcome
                 */
                BusinessCardOCROutcome BusinessCardOCR(const Model::BusinessCardOCRRequest &request);
                void BusinessCardOCRAsync(const Model::BusinessCardOCRRequest& request, const BusinessCardOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                BusinessCardOCROutcomeCallable BusinessCardOCRCallable(const Model::BusinessCardOCRRequest& request);

                /**
                 *本接口支持机动车销售统一发票和二手车销售统一发票的识别，包括发票号码、发票代码、合计金额、合计税额等二十多个字段。

默认接口请求频率限制：5次/秒。
                 * @param req CarInvoiceOCRRequest
                 * @return CarInvoiceOCROutcome
                 */
                CarInvoiceOCROutcome CarInvoiceOCR(const Model::CarInvoiceOCRRequest &request);
                void CarInvoiceOCRAsync(const Model::CarInvoiceOCRRequest& request, const CarInvoiceOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CarInvoiceOCROutcomeCallable CarInvoiceOCRCallable(const Model::CarInvoiceOCRRequest& request);

                /**
                 *多模态 OCR 接口，基于视觉语言大模型（youtu-vl-ocr）提供通用文字识别、结构化信息抽取、文档版面解析和深度图像理解四类能力。

输入遵循 OpenAI Chat Completions 的多模态消息结构（Messages[].Contents[]），输出结果通过 Choices[0].Message.Content 承载一个 OCRContent 的 JSON 字符串，顶层 type 字段决定具体任务类型：general / structured / parsing / deepthink。

支持同步 JSON（Stream=false）与流式 SSE（Stream=true）两种响应模式。对于端到端耗时可能超过云网关 30 秒同步超时的任务（例如文档版面解析），建议使用流式模式，服务端每 15 秒发送一次心跳帧保活连接。

默认接口请求频率限制：按 AppId 维度做并发名额管控，超限返回 FailedOperation.EngineServerLimitExceeded。
                 * @param req ChatMultimodalOCRRequest
                 * @return ChatMultimodalOCROutcome
                 */
                ChatMultimodalOCROutcome ChatMultimodalOCR(const Model::ChatMultimodalOCRRequest &request);
                void ChatMultimodalOCRAsync(const Model::ChatMultimodalOCRRequest& request, const ChatMultimodalOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ChatMultimodalOCROutcomeCallable ChatMultimodalOCRCallable(const Model::ChatMultimodalOCRRequest& request);

                /**
                 *支持身份证、护照、名片、银行卡、行驶证、驾驶证、港澳台通行证、户口本、港澳台来往内地通行证、港澳台居住证、不动产证、营业执照的智能分类。

默认接口请求频率限制：20次/秒。
                 * @param req ClassifyDetectOCRRequest
                 * @return ClassifyDetectOCROutcome
                 */
                ClassifyDetectOCROutcome ClassifyDetectOCR(const Model::ClassifyDetectOCRRequest &request);
                void ClassifyDetectOCRAsync(const Model::ClassifyDetectOCRRequest& request, const ClassifyDetectOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ClassifyDetectOCROutcomeCallable ClassifyDetectOCRCallable(const Model::ClassifyDetectOCRRequest& request);

                /**
                 *本接口用于识别门头照分类标签信息
默认接口请求频率限制：1次/秒
                 * @param req ClassifyStoreNameRequest
                 * @return ClassifyStoreNameOutcome
                 */
                ClassifyStoreNameOutcome ClassifyStoreName(const Model::ClassifyStoreNameRequest &request);
                void ClassifyStoreNameAsync(const Model::ClassifyStoreNameRequest& request, const ClassifyStoreNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ClassifyStoreNameOutcomeCallable ClassifyStoreNameCallable(const Model::ClassifyStoreNameRequest& request);

                /**
                 *图像切边矫正增强是面向文档类图片提供的图像增强处理能力，包括切边增强、图像矫正、阴影去除、摩尔纹去除等；可以有效优化文档类的图片质量，提升文字的清晰度，可以作为所有识别场景的图像预处理原子能力，从而提升识别效果。

默认接口请求频率限制：5次/秒。
                 * @param req CropEnhanceImageOCRRequest
                 * @return CropEnhanceImageOCROutcome
                 */
                CropEnhanceImageOCROutcome CropEnhanceImageOCR(const Model::CropEnhanceImageOCRRequest &request);
                void CropEnhanceImageOCRAsync(const Model::CropEnhanceImageOCRRequest& request, const CropEnhanceImageOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CropEnhanceImageOCROutcomeCallable CropEnhanceImageOCRCallable(const Model::CropEnhanceImageOCRRequest& request);

                /**
                 *模型参数更大，速度更慢。推荐场景：可以接受异步（超过30s返回），样本输入输出token大于2000，长文本类文档建议用异步模型。需要 SubmitExtractDocAgentJob（提交任务）、DescribeExtractDocAgentJob（查询任务）两个接口配套使用，计费发生在提交任务后。【备注：1.固定价格不限抽取字段数，2.自适应价格抽取字段大于10记两次费用，小于等于10记一次费用】。
                 * @param req DescribeExtractDocAgentJobRequest
                 * @return DescribeExtractDocAgentJobOutcome
                 */
                DescribeExtractDocAgentJobOutcome DescribeExtractDocAgentJob(const Model::DescribeExtractDocAgentJobRequest &request);
                void DescribeExtractDocAgentJobAsync(const Model::DescribeExtractDocAgentJobRequest& request, const DescribeExtractDocAgentJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeExtractDocAgentJobOutcomeCallable DescribeExtractDocAgentJobCallable(const Model::DescribeExtractDocAgentJobRequest& request);

                /**
                 *用于智能教育SuperAgent查询任务。基于业界领先的千亿参数多模态大模型，本智能教育SuperAgent提供全场景端到端的精准服务。系统内置涵盖**中文/英文作文批改**、**教辅试卷题库拆录**等核心Agent，并支持快速定制专属教育场景Agent，全面赋能教学与测评环节。

默认接口请求并发限制：2次/分钟。
                 * @param req DescribeMarkEssayAgentJobRequest
                 * @return DescribeMarkEssayAgentJobOutcome
                 */
                DescribeMarkEssayAgentJobOutcome DescribeMarkEssayAgentJob(const Model::DescribeMarkEssayAgentJobRequest &request);
                void DescribeMarkEssayAgentJobAsync(const Model::DescribeMarkEssayAgentJobRequest& request, const DescribeMarkEssayAgentJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMarkEssayAgentJobOutcomeCallable DescribeMarkEssayAgentJobCallable(const Model::DescribeMarkEssayAgentJobRequest& request);

                /**
                 *用于查询异步多模态文档解析任务的执行状态与结果，任务执行成功时返回解析结果包的下载地址，任务执行失败时返回对应错误信息。需要 SubmitMultimodalDocParseJob（创建任务）、DescribeMultimodalDocParseJob（查询任务）两个接口配套使用。

创建任务接口文档地址[：https://cloud.tencent.com/document/product/866/139312](https://cloud.tencent.com/document/product/866/139312)

默认接口请求频率限制：5 页并发（注：可同时解析5页，且同步和异步接口共享并发资源，支持增购并发）。
                 * @param req DescribeMultimodalDocParseJobRequest
                 * @return DescribeMultimodalDocParseJobOutcome
                 */
                DescribeMultimodalDocParseJobOutcome DescribeMultimodalDocParseJob(const Model::DescribeMultimodalDocParseJobRequest &request);
                void DescribeMultimodalDocParseJobAsync(const Model::DescribeMultimodalDocParseJobRequest& request, const DescribeMultimodalDocParseJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMultimodalDocParseJobOutcomeCallable DescribeMultimodalDocParseJobCallable(const Model::DescribeMultimodalDocParseJobRequest& request);

                /**
                 *用于试题批改Agent查询任务。主要面向K12的试题批改产品，支持整卷/单题端到端（试卷切题+题目批改+手写坐标回显）处理，主要聚焦的场景包括试题批改（含手写答案）、试题解析（不含手写答案），其中低年级算式批改效果比线上[数学作业批改](https://cloud.tencent.com/document/product/1004)效果更好。精准输出题目、正误判定、答案对比、错误及知识点等结构化评估结果。

默认接口请求并发限制：10张/分钟。
                 * @param req DescribeQuestionMarkAgentJobRequest
                 * @return DescribeQuestionMarkAgentJobOutcome
                 */
                DescribeQuestionMarkAgentJobOutcome DescribeQuestionMarkAgentJob(const Model::DescribeQuestionMarkAgentJobRequest &request);
                void DescribeQuestionMarkAgentJobAsync(const Model::DescribeQuestionMarkAgentJobRequest& request, const DescribeQuestionMarkAgentJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeQuestionMarkAgentJobOutcomeCallable DescribeQuestionMarkAgentJobCallable(const Model::DescribeQuestionMarkAgentJobRequest& request);

                /**
                 *异步试卷切题识别可将整页练习册、试卷或教辅中的题目进行自动切题，并识别出其中的文字内容和坐标位置，是试卷切题的接口补充。主要解决试卷录题这类多页场景、单题跨页场景。需要 SubmitQuestionSplitOCRJob（提交任务）、DescribeQuestionSplitOCRJob（查询任务）两个接口配套使用，计费发生在提交任务后。
                 * @param req DescribeQuestionSplitJobRequest
                 * @return DescribeQuestionSplitJobOutcome
                 */
                DescribeQuestionSplitJobOutcome DescribeQuestionSplitJob(const Model::DescribeQuestionSplitJobRequest &request);
                void DescribeQuestionSplitJobAsync(const Model::DescribeQuestionSplitJobRequest& request, const DescribeQuestionSplitJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeQuestionSplitJobOutcomeCallable DescribeQuestionSplitJobCallable(const Model::DescribeQuestionSplitJobRequest& request);

                /**
                 *本接口支持驾驶证主页和副页所有字段的自动定位与识别，重点字段的识别准确度达到99%以上。

驾驶证主页：包括证号、姓名、性别、国籍、住址、出生日期、初次领证日期、准驾车型、有效期限、发证单位

驾驶证副页：包括证号、姓名、档案编号、记录。

另外，本接口还支持复印件、翻拍告警功能。同时支持识别交管12123 APP发放的电子驾驶证正页。

电子驾驶证正页：包括证号、姓名、性别、国籍、出生日期、初次领证日期、准驾车型、有效期开始时间、有效期截止时间、档案编号、状态、累积记分。

默认接口请求频率限制：10次/秒。
                 * @param req DriverLicenseOCRRequest
                 * @return DriverLicenseOCROutcome
                 */
                DriverLicenseOCROutcome DriverLicenseOCR(const Model::DriverLicenseOCRRequest &request);
                void DriverLicenseOCRAsync(const Model::DriverLicenseOCRRequest& request, const DriverLicenseOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DriverLicenseOCROutcomeCallable DriverLicenseOCRCallable(const Model::DriverLicenseOCRRequest& request);

                /**
                 *本接口支持图像英文文字的检测和识别，返回文字框位置与文字内容。支持多场景、任意版面下的英文、字母、数字和常见字符的识别，同时覆盖英文印刷体和英文手写体识别。

默认接口请求频率限制：10次/秒。
                 * @param req EnglishOCRRequest
                 * @return EnglishOCROutcome
                 */
                EnglishOCROutcome EnglishOCR(const Model::EnglishOCRRequest &request);
                void EnglishOCRAsync(const Model::EnglishOCRRequest& request, const EnglishOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnglishOCROutcomeCallable EnglishOCRCallable(const Model::EnglishOCRRequest& request);

                /**
                 *本接口支持智能化识别各类企业登记证书、许可证书、企业执照、三证合一类证书，结构化输出统一社会信用代码、公司名称、法定代表人、公司地址、注册资金、企业类型、经营范围、成立日期、有效期、开办资金、经费来源、举办单位等关键字段。

默认接口请求频率限制：5次/秒。
                 * @param req EnterpriseLicenseOCRRequest
                 * @return EnterpriseLicenseOCROutcome
                 */
                EnterpriseLicenseOCROutcome EnterpriseLicenseOCR(const Model::EnterpriseLicenseOCRRequest &request);
                void EnterpriseLicenseOCRAsync(const Model::EnterpriseLicenseOCRRequest& request, const EnterpriseLicenseOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EnterpriseLicenseOCROutcomeCallable EnterpriseLicenseOCRCallable(const Model::EnterpriseLicenseOCRRequest& request);

                /**
                 *本功能可自动清除试卷图片中的手写与批改痕迹，并输出洁净的空白试卷。也可以配合集成图像切边矫正技术，能自动定位、拉平试卷区域，从而在最优预处理基础上实现更佳的擦除效果。

默认接口请求频率限制：5次/秒。
                 * @param req EraseHandwrittenImageOCRRequest
                 * @return EraseHandwrittenImageOCROutcome
                 */
                EraseHandwrittenImageOCROutcome EraseHandwrittenImageOCR(const Model::EraseHandwrittenImageOCRRequest &request);
                void EraseHandwrittenImageOCRAsync(const Model::EraseHandwrittenImageOCRRequest& request, const EraseHandwrittenImageOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EraseHandwrittenImageOCROutcomeCallable EraseHandwrittenImageOCRCallable(const Model::EraseHandwrittenImageOCRRequest& request);

                /**
                 *本接口支持不动产权证关键字段的识别，包括使用期限、面积、用途、权利性质、权利类型、坐落、共有情况、权利人、权利其他状况等。

默认接口请求频率限制：5次/秒。
                 * @param req EstateCertOCRRequest
                 * @return EstateCertOCROutcome
                 */
                EstateCertOCROutcome EstateCertOCR(const Model::EstateCertOCRRequest &request);
                void EstateCertOCRAsync(const Model::EstateCertOCRRequest& request, const EstateCertOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                EstateCertOCROutcomeCallable EstateCertOCRCallable(const Model::EstateCertOCRRequest& request);

                /**
                 *模型参数更小，速度更快。推荐场景：实时性要求高（30s以内）并且样本输入输出token2000以内，建议用实时模型。【备注：1.固定价格不限抽取字段数，2.自适应价格抽取字段大于10记两次费用，小于等于10记一次费用】

默认接口请求频率限制：5次/秒。
                 * @param req ExtractDocAgentRequest
                 * @return ExtractDocAgentOutcome
                 */
                ExtractDocAgentOutcome ExtractDocAgent(const Model::ExtractDocAgentRequest &request);
                void ExtractDocAgentAsync(const Model::ExtractDocAgentRequest& request, const ExtractDocAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ExtractDocAgentOutcomeCallable ExtractDocAgentCallable(const Model::ExtractDocAgentRequest& request);

                /**
                 *本接口支持识别并提取制式卡证、票据、表单等结构化场景的字段信息。无需任何配置，灵活高效。适用于各类结构化信息录入场景。点击[立即体验](https://ocrdemo.cloud.tencent.com/?action=ExtractDocBasic)。

接口别名：SmartStructuralOCRV2

默认接口请求频率限制：5次/秒。
                 * @param req ExtractDocBasicRequest
                 * @return ExtractDocBasicOutcome
                 */
                ExtractDocBasicOutcome ExtractDocBasic(const Model::ExtractDocBasicRequest &request);
                void ExtractDocBasicAsync(const Model::ExtractDocBasicRequest& request, const ExtractDocBasicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ExtractDocBasicOutcomeCallable ExtractDocBasicCallable(const Model::ExtractDocBasicRequest& request);

                /**
                 *本接口支持识别并提取场景复杂、版式多等结构化场景的字段信息。重点场景包括：金融、医疗、交通、出行、保险。点击[立即体验](https://ocrdemo.cloud.tencent.com/?action=ExtractDocMulti)。

接口别名：SmartStructuralPro

默认接口请求频率限制：5次/秒。
                 * @param req ExtractDocMultiRequest
                 * @return ExtractDocMultiOutcome
                 */
                ExtractDocMultiOutcome ExtractDocMulti(const Model::ExtractDocMultiRequest &request);
                void ExtractDocMultiAsync(const Model::ExtractDocMultiRequest& request, const ExtractDocMultiAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ExtractDocMultiOutcomeCallable ExtractDocMultiCallable(const Model::ExtractDocMultiRequest& request);

                /**
                 *本接口支持图像整体文字的检测和识别。支持中文、英文、中英文、数字和特殊字符号的识别，并返回文字框位置和文字内容。

适用于文字较多、版式复杂、对识别准召率要求较高的场景，如试卷试题、网络图片、街景店招牌、法律卷宗等场景。

产品优势：与通用印刷体识别接口相比，本接口提供更高精度的通用文字识别服务，在手写体、文字较多、长串数字、小字、模糊字、倾斜文本等困难场景下，高精度版的准确率和召回率更高。

当请求参数 ConfigID=MulOCR 时，接口开启多语种识别能力，支持100+语种：中文、英文、泰语、印尼语、日语、韩语、西班牙语、法语、德语、葡萄牙语、越南语、马来语、俄语、意大利语、荷兰语、瑞典语、芬兰语、丹麦语、挪威语、匈牙利语、哈萨克语、藏语、阿拉伯语、维吾尔语、捷克语、希腊语、希伯来语、克罗地亚语、波兰语、罗马尼亚语、斯洛伐克语、斯洛文尼亚语、土耳其语、保加利亚语、爱沙尼亚语、拉脱维亚语、立陶宛语、乌尔都文、塞尔维亚文、欧西坦文、毛利文、阿尔巴尼亚文、斯瓦希里文、乌兹别克文、乌克兰文、阿巴扎文、南非荷兰文、威尔士文、冰岛文、库尔德文、达尔瓦文、因古什文、拉克文、莱兹甘文、塔巴萨兰文、沙特阿拉伯文、阿瓦尔文、阿迪赫文、印度-古吉拉特语、印度-印地语、印度-孟加拉语、印度-卡纳达语、印度-马拉亚拉姆语、印度-马拉地语、印度-旁遮普语、印度-泰米尔语、印度-泰卢固语、阿塞拜疆语、波斯尼亚语、加泰罗尼亚语、卢森堡语、马耳他语、爱尔兰语、白俄罗斯语、高棉语、他加禄语、普什图语、波斯语、塔吉克斯坦语、尼泊尔语、尼瓦尔语、梵语、马其顿语、柯尔克孜语、车臣语、鞑靼语、加利西亚语、马达加斯加语、老挝、巴什基尔文、马里文、奥塞梯文、布里亚特文、楚瓦什文、萨达里文、马加希文、约鲁巴文、巴利文、博杰普尔文、迈蒂利文、孔卡尼文、比哈尔文。

默认接口请求频率限制：10次/秒。
                 * @param req GeneralAccurateOCRRequest
                 * @return GeneralAccurateOCROutcome
                 */
                GeneralAccurateOCROutcome GeneralAccurateOCR(const Model::GeneralAccurateOCRRequest &request);
                void GeneralAccurateOCRAsync(const Model::GeneralAccurateOCRRequest& request, const GeneralAccurateOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GeneralAccurateOCROutcomeCallable GeneralAccurateOCRCallable(const Model::GeneralAccurateOCRRequest& request);

                /**
                 ***建议您使用识别效果更好的[通用文字识别（高精度版](https://cloud.tencent.com/document/product/866/34937 )）**
本接口支持图像整体文字的检测和识别。可以识别中文、英文、中英文、日语、韩语、西班牙语、法语、德语、葡萄牙语、越南语、马来语、俄语、意大利语、荷兰语、瑞典语、芬兰语、丹麦语、挪威语、匈牙利语、泰语、印地语、阿拉伯语21种语言，且各种语言均支持与英文混合的文字识别。

适用于印刷文档识别、网络图片识别、广告图文字识别、街景店招牌识别、菜单识别、视频标题识别、头像文字识别等场景。

产品优势：支持自动识别语言类型，可返回文本框坐标信息，对于倾斜文本支持自动旋转纠正。

通用印刷体识别不同版本的差异如下：
<table style="width:715px">
      <thead>
        <tr>
          <th style="width:150px"></th>
          <th style="width:250px">【荐】通用印刷体识别</th>
          <th ><a href="https://cloud.tencent.com/document/product/866/34937">【荐】通用印刷体识别（高精度版）</a></th>
        </tr>
      </thead>
      <tbody>
        <tr>
          <td> 适用场景</td>
          <td>适用于所有通用场景的印刷体识别</td>
          <td>适用于文字较多、长串数字、小字、模糊字、倾斜文本等困难场景</td>
        </tr>
        <tr>
          <td>识别准确率</td>
          <td>96%</td>
          <td>99%</td>
        </tr>
        <tr>
          <td>价格</td>
          <td>低</td>
          <td>中</td>
        </tr>
        <tr>
          <td>支持的语言</td>
          <td>中文、英文、中英文、日语、韩语、西班牙语、法语、德语、葡萄牙语、越南语、马来语、俄语、意大利语、荷兰语、瑞典语、芬兰语、丹麦语、挪威语、匈牙利语、泰语、印地语、阿拉伯语</td>
          <td>中文、英文、中英文、泰语、印尼语、日语、韩语、西班牙语、法语、德语、葡萄牙语、越南语、马来语、俄语、意大利语、荷兰语、瑞典语、芬兰语、丹麦语、挪威语、匈牙利语、哈萨克语、藏语、阿拉伯语、维吾尔语、捷克语、希腊语、希伯来语、克罗地亚语、波兰语、罗马尼亚语、斯洛伐克语、斯洛文尼亚语、土耳其语、保加利亚语、爱沙尼亚语、拉脱维亚语、立陶宛语、乌尔都文、塞尔维亚文、欧西坦文、毛利文、阿尔巴尼亚文、斯瓦希里文、乌兹别克文、乌克兰文、阿巴扎文、南非荷兰文、威尔士文、冰岛文、库尔德文、达尔瓦文、因古什文、拉克文、莱兹甘文、塔巴萨兰文、沙特阿拉伯文、阿瓦尔文、阿迪赫文、印度-古吉拉特语、印度-印地语、印度-孟加拉语、印度-卡纳达语、印度-马拉亚拉姆语、印度-马拉地语、印度-旁遮普语、印度-泰米尔语、印度-泰卢固语、阿塞拜疆语、波斯尼亚语、加泰罗尼亚语、卢森堡语、马耳他语、爱尔兰语、白俄罗斯语、高棉语、他加禄语、普什图语、波斯语、塔吉克斯坦语、尼泊尔语、尼瓦尔语、梵语、马其顿语、柯尔克孜语、车臣语、鞑靼语、加利西亚语、马达加斯加语、老挝、巴什基尔文、马里文、奥塞梯文、布里亚特文、楚瓦什文、萨达里文、马加希文、约鲁巴文、巴利文、博杰普尔文、迈蒂利文、孔卡尼文、比哈尔文</td>
        </tr>
        <tr>
          <td>自动语言检测</td>
          <td>支持</td>
          <td>中英文支持；其他语种需要调整输入参数</td>
        </tr>
        <tr>
          <td>返回文本行坐标</td>
          <td>支持</td>
          <td>支持</td>
        </tr>
        <tr>
          <td>自动旋转纠正</td>
          <td>支持旋转识别，返回角度信息</td>
          <td>支持旋转识别，返回角度信息</td>
        </tr>
      </tbody>
    </table>

默认接口请求频率限制：20次/秒。
                 * @param req GeneralBasicOCRRequest
                 * @return GeneralBasicOCROutcome
                 */
                GeneralBasicOCROutcome GeneralBasicOCR(const Model::GeneralBasicOCRRequest &request);
                void GeneralBasicOCRAsync(const Model::GeneralBasicOCRRequest& request, const GeneralBasicOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GeneralBasicOCROutcomeCallable GeneralBasicOCRCallable(const Model::GeneralBasicOCRRequest& request);

                /**
                 *本接口支持图像整体文字的检测和识别。支持中文、英文、中英文、数字和特殊字符号的识别，并返回文字框位置和文字内容。

适用于快速文本识别场景。

产品优势：与通用印刷体识别接口相比，精简版虽然在准确率和召回率上有一定损失，但价格更加优惠。

通用印刷体识别不同版本的差异如下：
<table style="width:715px">
      <thead>
        <tr>
          <th style="width:150px"></th>
          <th >通用印刷体识别（精简版）</th>
          <th style="width:200px"><a href="https://cloud.tencent.com/document/product/866/33526">【荐】通用印刷体识别</a></th>
          <th><a href="https://cloud.tencent.com/document/product/866/34937">【荐】通用印刷体识别（高精度版）</a></th>
        </tr>
      </thead>
      <tbody>
        <tr>
          <td> 适用场景</td>
          <td>适用于快速文本识别场景，准召率有一定损失，价格更优惠</td>
          <td>适用于所有通用场景的印刷体识别</td>
          <td>适用于文字较多、长串数字、小字、模糊字、倾斜文本等困难场景</td>
        </tr>
        <tr>
          <td>识别准确率</td>
          <td>91%</td>
          <td>96%</td>
          <td>99%</td>
        </tr>
        <tr>
          <td>价格</td>
          <td>低</td>
          <td>中</td>
          <td>高</td>
        </tr>
        <tr>
          <td>支持的语言</td>
          <td>中文、英文、中英文</td>
          <td>中文、英文、中英文、日语、韩语、西班牙语、法语、德语、葡萄牙语、越南语、马来语、俄语、意大利语、荷兰语、瑞典语、芬兰语、丹麦语、挪威语、匈牙利语、泰语</td>  
          <td>中文、英文、中英文</td>
        </tr>
        <tr>
          <td>自动语言检测</td>
          <td>支持</td>
          <td>支持</td>  
          <td>支持</td>
        </tr>
        <tr>
          <td>返回文本行坐标</td>
          <td>支持</td>
          <td>支持</td>
          <td>支持</td>
        </tr>
        <tr>
          <td>自动旋转纠正</td>
          <td>支持旋转识别，返回角度信息</td>
          <td>支持旋转识别，返回角度信息</td>
          <td>支持旋转识别，返回角度信息</td>
        </tr>
      </tbody>
    </table>

默认接口请求频率限制：10次/秒。
                 * @param req GeneralEfficientOCRRequest
                 * @return GeneralEfficientOCROutcome
                 */
                GeneralEfficientOCROutcome GeneralEfficientOCR(const Model::GeneralEfficientOCRRequest &request);
                void GeneralEfficientOCRAsync(const Model::GeneralEfficientOCRRequest& request, const GeneralEfficientOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GeneralEfficientOCROutcomeCallable GeneralEfficientOCRCallable(const Model::GeneralEfficientOCRRequest& request);

                /**
                 *本接口支持图片中整体文字的检测和识别，返回文字框位置与文字内容。相比通用印刷体识别接口，识别速度更快。

默认接口请求频率限制：10次/秒。
                 * @param req GeneralFastOCRRequest
                 * @return GeneralFastOCROutcome
                 */
                GeneralFastOCROutcome GeneralFastOCR(const Model::GeneralFastOCRRequest &request);
                void GeneralFastOCRAsync(const Model::GeneralFastOCRRequest& request, const GeneralFastOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GeneralFastOCROutcomeCallable GeneralFastOCRCallable(const Model::GeneralFastOCRRequest& request);

                /**
                 *<b>此接口为通用手写体识别的旧版本服务，建议您使用识别能力更强、服务性能更优的<a href="https://cloud.tencent.com/document/product/866/34937">通用印刷体识别(高精度)识别服务</a>。</b>

本接口支持图片内手写体文字的检测和识别，针对手写字体无规则、字迹潦草、模糊等特点进行了识别能力的增强。

默认接口请求频率限制：10次/秒。
                 * @param req GeneralHandwritingOCRRequest
                 * @return GeneralHandwritingOCROutcome
                 */
                GeneralHandwritingOCROutcome GeneralHandwritingOCR(const Model::GeneralHandwritingOCRRequest &request);
                void GeneralHandwritingOCRAsync(const Model::GeneralHandwritingOCRRequest& request, const GeneralHandwritingOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GeneralHandwritingOCROutcomeCallable GeneralHandwritingOCRCallable(const Model::GeneralHandwritingOCRRequest& request);

                /**
                 *本接口调用文本向量模型，将文本转换为数值表示的向量，可用于文本检索、RAG 召回、相似度计算等场景。
                 * @param req GenerateTextEmbeddingRequest
                 * @return GenerateTextEmbeddingOutcome
                 */
                GenerateTextEmbeddingOutcome GenerateTextEmbedding(const Model::GenerateTextEmbeddingRequest &request);
                void GenerateTextEmbeddingAsync(const Model::GenerateTextEmbeddingRequest& request, const GenerateTextEmbeddingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GenerateTextEmbeddingOutcomeCallable GenerateTextEmbeddingCallable(const Model::GenerateTextEmbeddingRequest& request);

                /**
                 *本接口基于多模态向量模型，支持文本、图片、视频及图文混合输入并转换为向量，可用于跨模态检索、RAG 召回、相似度计算与聚类分析等场景。
                 * @param req GenerateVLEmbeddingRequest
                 * @return GenerateVLEmbeddingOutcome
                 */
                GenerateVLEmbeddingOutcome GenerateVLEmbedding(const Model::GenerateVLEmbeddingRequest &request);
                void GenerateVLEmbeddingAsync(const Model::GenerateVLEmbeddingRequest& request, const GenerateVLEmbeddingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GenerateVLEmbeddingOutcomeCallable GenerateVLEmbeddingCallable(const Model::GenerateVLEmbeddingRequest& request);

                /**
                 *获取ocr结果
                 * @param req GetOCRResultRequest
                 * @return GetOCRResultOutcome
                 */
                GetOCRResultOutcome GetOCRResult(const Model::GetOCRResultRequest &request);
                void GetOCRResultAsync(const Model::GetOCRResultRequest& request, const GetOCRResultAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetOCRResultOutcomeCallable GetOCRResultCallable(const Model::GetOCRResultRequest& request);

                /**
                 *获取ocr的token值
                 * @param req GetOCRTokenRequest
                 * @return GetOCRTokenOutcome
                 */
                GetOCRTokenOutcome GetOCRToken(const Model::GetOCRTokenRequest &request);
                void GetOCRTokenAsync(const Model::GetOCRTokenRequest& request, const GetOCRTokenAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetOCRTokenOutcomeCallable GetOCRTokenCallable(const Model::GetOCRTokenRequest& request);

                /**
                 *本接口支持中国香港身份证人像面中关键字段的识别，包括中文姓名、英文姓名、姓名电码、出生日期、性别、证件符号、首次签发日期、最近领用日期、身份证号、是否是永久性居民身份证；具备人像照片裁剪等扩展功能。

默认接口请求频率限制：5次/秒。
                 * @param req HKIDCardOCRRequest
                 * @return HKIDCardOCROutcome
                 */
                HKIDCardOCROutcome HKIDCardOCR(const Model::HKIDCardOCRRequest &request);
                void HKIDCardOCRAsync(const Model::HKIDCardOCRRequest& request, const HKIDCardOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                HKIDCardOCROutcomeCallable HKIDCardOCRCallable(const Model::HKIDCardOCRRequest& request);

                /**
                 *本接口专为教育场景设计，可高精度识别中英文手写字符，智能分栏并按阅读顺序分割内容，自动过滤手写与印刷体混排干扰，精准返回词、行、段落及标题的文本与坐标信息。点击[立即体验](https://ocrdemo.cloud.tencent.com/)。

默认接口请求频率限制：5次/秒。
                 * @param req HandwritingEssayOCRRequest
                 * @return HandwritingEssayOCROutcome
                 */
                HandwritingEssayOCROutcome HandwritingEssayOCR(const Model::HandwritingEssayOCRRequest &request);
                void HandwritingEssayOCRAsync(const Model::HandwritingEssayOCRRequest& request, const HandwritingEssayOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                HandwritingEssayOCROutcomeCallable HandwritingEssayOCRCallable(const Model::HandwritingEssayOCRRequest& request);

                /**
                 *本接口支持中国大陆居民二代身份证正反面所有字段的识别，包括姓名、性别、民族、出生日期、住址、公民身份证号、签发机关、有效期限，识别准确度达到99%以上。

另外，本接口还支持多种扩展能力，满足不同场景的需求。如身份证照片、人像照片的裁剪功能，同时具备7种告警功能，如下表所示。

重要提醒：本产品告警功能依托AI检测技术，不可作为审核的唯一依据，应用前请做好效果测试。


<table style="width:650px">
      <thead>
        <tr>
       <th width="150">扩展能力</th>
          <th width="500">能力项</th>
        </tr>
      </thead>
      <tbody>
        <tr>
          <td rowspan="2">裁剪功能</td>
          <td>身份证照片裁剪（去掉证件外多余的边缘、自动矫正拍摄角度）</td>
        </tr>
        <tr>
          <td>人像照片裁剪（自动抠取身份证头像区域）</td>
        </tr>
        <tr>
          <td rowspan="9">告警功能</td>
        </tr>
        <tr>
         <td>身份证有效日期不合法告警</td>
        </tr> 
        <tr>
         <td>身份证边框不完整告警</td>
        </tr>
        <tr>
          <td>身份证复印件告警</td>
        </tr>
        <tr>
          <td>身份证翻拍告警</td>
        </tr>
          <tr>
          <td>身份证框内遮挡告警</td>
        </tr>
         <tr>
          <td>临时身份证告警</td>
        </tr>
         <tr>
          <td>身份证疑似存在PS痕迹告警</td>
        </tr>
          <tr>
          <td>图片模糊告警（可根据图片质量分数判断）</td>
        </tr>
      </tbody>
    </table>

默认接口请求频率限制：20次/秒。
                 * @param req IDCardOCRRequest
                 * @return IDCardOCROutcome
                 */
                IDCardOCROutcome IDCardOCR(const Model::IDCardOCRRequest &request);
                void IDCardOCRAsync(const Model::IDCardOCRRequest& request, const IDCardOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                IDCardOCROutcomeCallable IDCardOCRCallable(const Model::IDCardOCRRequest& request);

                /**
                 *产品规划

文本图像增强是面向文档类图片提供的图像增强处理能力，包括切边增强、图像矫正、阴影去除、摩尔纹去除等；可以有效优化文档类的图片质量，提升文字的清晰度。

默认接口请求频率限制：10次/秒。
                 * @param req ImageEnhancementRequest
                 * @return ImageEnhancementOutcome
                 */
                ImageEnhancementOutcome ImageEnhancement(const Model::ImageEnhancementRequest &request);
                void ImageEnhancementAsync(const Model::ImageEnhancementRequest& request, const ImageEnhancementAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ImageEnhancementOutcomeCallable ImageEnhancementCallable(const Model::ImageEnhancementRequest& request);

                /**
                 *本接口支持对中国大陆机动车车牌的自动定位和识别，返回地域编号和车牌号码与车牌颜色信息。 

默认接口请求频率限制：10次/秒。
                 * @param req LicensePlateOCRRequest
                 * @return LicensePlateOCROutcome
                 */
                LicensePlateOCROutcome LicensePlateOCR(const Model::LicensePlateOCRRequest &request);
                void LicensePlateOCRAsync(const Model::LicensePlateOCRRequest& request, const LicensePlateOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                LicensePlateOCROutcomeCallable LicensePlateOCRCallable(const Model::LicensePlateOCRRequest& request);

                /**
                 *本接口支持马来西亚身份证识别，识别字段包括身份证号、姓名、性别、地址；具备身份证人像照片的裁剪功能和翻拍、复印件告警功能。
本接口暂未完全对外开放，如需咨询，请[联系商务](https://cloud.tencent.com/about/connect)
                 * @param req MLIDCardOCRRequest
                 * @return MLIDCardOCROutcome
                 */
                MLIDCardOCROutcome MLIDCardOCR(const Model::MLIDCardOCRRequest &request);
                void MLIDCardOCRAsync(const Model::MLIDCardOCRRequest& request, const MLIDCardOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                MLIDCardOCROutcomeCallable MLIDCardOCRCallable(const Model::MLIDCardOCRRequest& request);

                /**
                 *本接口支持中国大陆地区及中国港澳台地区、其他国家以及地区的护照识别。识别字段包括护照ID、姓名、出生日期、性别、有效期、发行国、国籍、国家地区代码，具备护照人像照片的裁剪功能和翻拍、复印件告警功能。
本接口支持地区范围：可机读护照国家。包括中国大陆地区、中国港澳台地区、新加坡、马来西亚、泰国、美国、韩国、越南、澳大利亚、缅甸、印度尼西亚、日本、加拿大、老挝、巴基斯坦、哈萨克斯坦、法国、英国、德国、菲律宾、新西兰、印度、意大利、蒙古、孟加拉国、尼日利亚、柬埔寨、西班牙、摩洛哥、吉尔吉斯斯坦、埃及、荷兰、塔吉克斯坦、巴西、乌兹别克斯坦、伊拉克、阿尔及利亚、土耳其、南非、墨西哥、尼泊尔、白俄罗斯、叶门、阿富汗、沙特、肯尼亚、波兰、比利时、瑞典、奥地利、坦桑尼亚、委内瑞拉、阿根廷、喀麦隆、斯里兰卡、衣索比亚、约旦、瑞士、加纳、爱尔兰、哥伦比亚、苏丹、匈牙利、罗马尼亚、阿联酋、文莱、希腊、以色列、巴拿马、丹麦、伊朗、乌干达、挪威、秘鲁、葡萄牙、智利、塞尔维亚、芬兰、尚比亚、亚美尼亚、叙利亚、黎巴嫩、斯洛伐克、卡塔尔、古巴、朝鲜。

默认接口请求频率限制：5次/秒。
                 * @param req MLIDPassportOCRRequest
                 * @return MLIDPassportOCROutcome
                 */
                MLIDPassportOCROutcome MLIDPassportOCR(const Model::MLIDPassportOCRRequest &request);
                void MLIDPassportOCRAsync(const Model::MLIDPassportOCRRequest& request, const MLIDPassportOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                MLIDPassportOCROutcomeCallable MLIDPassportOCRCallable(const Model::MLIDPassportOCRRequest& request);

                /**
                 *智能识别并结构化港澳台通行证及来往内地通行证正面全部字段，包含中文姓名、英文姓名、性别、出生日期、签发机关、有效期限、证件号、签发地点、签发次数、证件类别。

默认接口请求频率限制：20次/秒。
                 * @param req MainlandPermitOCRRequest
                 * @return MainlandPermitOCROutcome
                 */
                MainlandPermitOCROutcome MainlandPermitOCR(const Model::MainlandPermitOCRRequest &request);
                void MainlandPermitOCRAsync(const Model::MainlandPermitOCRRequest& request, const MainlandPermitOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                MainlandPermitOCROutcomeCallable MainlandPermitOCRCallable(const Model::MainlandPermitOCRRequest& request);

                /**
                 *本接口支持多张、多类型票据的混合检测和自动分类，返回对应票据类型。目前已支持增值税发票、增值税发票（卷票）、定额发票、通用机打发票、购车发票、火车票、出租车发票、机票行程单、汽车票、轮船票、过路过桥费发票、酒店账单、客运限额发票、购物小票、完税证明共15种票据。
默认接口请求频率限制：5次/秒。
                 * @param req MixedInvoiceDetectRequest
                 * @return MixedInvoiceDetectOutcome
                 */
                MixedInvoiceDetectOutcome MixedInvoiceDetect(const Model::MixedInvoiceDetectRequest &request);
                void MixedInvoiceDetectAsync(const Model::MixedInvoiceDetectRequest& request, const MixedInvoiceDetectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                MixedInvoiceDetectOutcomeCallable MixedInvoiceDetectCallable(const Model::MixedInvoiceDetectRequest& request);

                /**
                 *本接口支持 单张、多张、多类型 票据的混合识别，同时支持自选需要识别的票据类型，已支持票种包括：增值税发票（专票、普票、卷票）、全电发票、非税发票、定额发票、通用机打发票、购车发票、火车票、出租车发票、机票行程单、汽车票、轮船票、过路过桥费发票共14种标准报销发票，并支持其他类发票的识别。

默认接口请求频率限制：5次/秒。
                 * @param req MixedInvoiceOCRRequest
                 * @return MixedInvoiceOCROutcome
                 */
                MixedInvoiceOCROutcome MixedInvoiceOCR(const Model::MixedInvoiceOCRRequest &request);
                void MixedInvoiceOCRAsync(const Model::MixedInvoiceOCRRequest& request, const MixedInvoiceOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                MixedInvoiceOCROutcomeCallable MixedInvoiceOCRCallable(const Model::MixedInvoiceOCRRequest& request);

                /**
                 *本接口支持解析多种类型的文档文件（PDF、Word、PPT、Excel、Markdown、TXT、图片、WPS），返回解析后的结果文件下载地址（zip压缩包，包含markdown、json和图片）。

支持的文件大小：PDF/Word/PPT支持150M且300页以内、Excel支持10M以内、TXT支持10M以内、图片文件支持30M以内。

默认接口请求频率限制：5 页并发（注：可同时解析5页，且同步和异步接口共享并发资源，支持增购并发）。
                 * @param req MultimodalDocParseRequest
                 * @return MultimodalDocParseOutcome
                 */
                MultimodalDocParseOutcome MultimodalDocParse(const Model::MultimodalDocParseRequest &request);
                void MultimodalDocParseAsync(const Model::MultimodalDocParseRequest& request, const MultimodalDocParseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                MultimodalDocParseOutcomeCallable MultimodalDocParseCallable(const Model::MultimodalDocParseRequest& request);

                /**
                 *<b>此接口为护照识别（中国大陆地区护照）的旧版本服务，不再进行服务升级，建议您使用识别能力更强、服务性能更优的<a href="https://cloud.tencent.com/document/product/866/37657">护照识别（多国多地区护照）</a>。</b>

本接口支持中国大陆地区护照个人资料页多个字段的检测与识别。已支持字段包括英文姓名、中文姓名、国家码、护照号、出生地、出生日期、国籍英文、性别英文、有效期、签发地点英文、签发日期、持证人签名、护照机读码（MRZ码）等。

默认接口请求频率限制：10次/秒。
                 * @param req PassportOCRRequest
                 * @return PassportOCROutcome
                 */
                PassportOCROutcome PassportOCR(const Model::PassportOCRRequest &request);
                void PassportOCRAsync(const Model::PassportOCRRequest& request, const PassportOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PassportOCROutcomeCallable PassportOCRCallable(const Model::PassportOCRRequest& request);

                /**
                 *本接口支持对卡式港澳台通行证的识别，包括签发地点、签发机关、有效期限、性别、出生日期、英文姓名、姓名、证件号等字段。

默认接口请求频率限制：10次/秒。
                 * @param req PermitOCRRequest
                 * @return PermitOCROutcome
                 */
                PermitOCROutcome PermitOCR(const Model::PermitOCRRequest &request);
                void PermitOCRAsync(const Model::PermitOCRRequest& request, const PermitOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                PermitOCROutcomeCallable PermitOCRCallable(const Model::PermitOCRRequest& request);

                /**
                 *本接口支持条形码和二维码的识别（包括 DataMatrix 和 PDF417）。

默认接口请求频率限制：5次/秒。
                 * @param req QrcodeOCRRequest
                 * @return QrcodeOCROutcome
                 */
                QrcodeOCROutcome QrcodeOCR(const Model::QrcodeOCRRequest &request);
                void QrcodeOCRAsync(const Model::QrcodeOCRRequest& request, const QrcodeOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QrcodeOCROutcomeCallable QrcodeOCRCallable(const Model::QrcodeOCRRequest& request);

                /**
                 *提供查询企业基本信息的能力。输入企业名称或统一社会信用代码，返回企业名称、统一社会信用代码、法定代表人、登记机关、经营期限、经营状态、经营范围、注册地址、主体类型、成立日期、核准日期、行政区划等企业登记信息。部分出参可能为空或无法查得，具体以实际查询结果为准。
重要提醒：使用本产品需要符合真实企业、真实业务场景、真实用户授权的要求，请[填写登记表申请开通服务](https://cloud.tencent.com/apply/p/du5vwoxm3fw)。
                 * @param req QueryEnterpriseBasicInfoRequest
                 * @return QueryEnterpriseBasicInfoOutcome
                 */
                QueryEnterpriseBasicInfoOutcome QueryEnterpriseBasicInfo(const Model::QueryEnterpriseBasicInfoRequest &request);
                void QueryEnterpriseBasicInfoAsync(const Model::QueryEnterpriseBasicInfoRequest& request, const QueryEnterpriseBasicInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QueryEnterpriseBasicInfoOutcomeCallable QueryEnterpriseBasicInfoCallable(const Model::QueryEnterpriseBasicInfoRequest& request);

                /**
                 *拍照答疑Agent。

对拍摄的题目图片进行切边增强、切题与逐题批改，以流式方式实时返回题目布局、每道题的批改结论、正确答案与解析，适用于 AI 助手、教育类应用、智能硬件等拍题答疑场景。

返回说明：
- 响应以 text/event-stream 格式流式返回。每个事件为一行“data: ”后接一个 JSON 对象，事件之间以空行分隔，流结束时返回“data: [DONE]”。
- 每个事件均包含 EventType、EventIndex、RequestId、Timestamp 公共字段，其余字段按事件类型返回，详见各出参说明。
- GradingItem 事件的到达顺序不保证与题目顺序一致，请按 Index 写入对应位置。
- 以 Complete 事件中的 QuestionInfo 为最终结果，其中题目会覆盖 GradingItem 事件中 Index 相同的题目。
- 图片中未检测到题目时返回 Error 事件，Code 为 FailedOperation.QuestionNotFound。
- 发生不可恢复错误时返回 Error 事件；参数错误等在返回任何事件前发现的错误，按标准错误格式返回。
                 * @param req QuestionAnswerAgentRequest
                 * @return QuestionAnswerAgentOutcome
                 */
                QuestionAnswerAgentOutcome QuestionAnswerAgent(const Model::QuestionAnswerAgentRequest &request);
                void QuestionAnswerAgentAsync(const Model::QuestionAnswerAgentRequest& request, const QuestionAnswerAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QuestionAnswerAgentOutcomeCallable QuestionAnswerAgentCallable(const Model::QuestionAnswerAgentRequest& request);

                /**
                 *题目识别是教育的基础OCR识别能力。可支持扫描、拍照场景的单题题目识别。接口支持印刷体文本、手写体文本及公式的OCR识别和坐标返回，此外，接口还可对题目中的配图位置进行检测并返回坐标位置。适用于智能批改等场景的题目内容识别作为检索输入。

默认接口请求频率限制：2次/秒。
                 * @param req QuestionOCRRequest
                 * @return QuestionOCROutcome
                 */
                QuestionOCROutcome QuestionOCR(const Model::QuestionOCRRequest &request);
                void QuestionOCRAsync(const Model::QuestionOCRRequest& request, const QuestionOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QuestionOCROutcomeCallable QuestionOCRCallable(const Model::QuestionOCRRequest& request);

                /**
                 *试卷切题（仅检测）可将整页练习册、试卷或教辅中的题目进行自动切题，返回试题边框的坐标位置。新客户请注意UseNewMode的选择。

默认接口请求频率限制：2次/秒。
                 * @param req QuestionSplitLayoutOCRRequest
                 * @return QuestionSplitLayoutOCROutcome
                 */
                QuestionSplitLayoutOCROutcome QuestionSplitLayoutOCR(const Model::QuestionSplitLayoutOCRRequest &request);
                void QuestionSplitLayoutOCRAsync(const Model::QuestionSplitLayoutOCRRequest& request, const QuestionSplitLayoutOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QuestionSplitLayoutOCROutcomeCallable QuestionSplitLayoutOCRCallable(const Model::QuestionSplitLayoutOCRRequest& request);

                /**
                 *试卷切题识别可将整页练习册、试卷或教辅中的题目进行自动切题，并识别出其中的文字内容和坐标位置，新增支持**图像切边增强预处理**。如果涉及多页试卷录入和单题跨页/跨栏问题可以选择使用[异步试卷切题（提交任务）](https://cloud.tencent.com/document/product/866/137427) ，如果需要解决上百页的教辅材料/试卷题目入库（含答案/解析）可以选择使用 [教辅试卷题库拆录](https://cloud.tencent.com/document/product/866/128620)

默认接口请求频率限制：5次/秒。
                 * @param req QuestionSplitOCRRequest
                 * @return QuestionSplitOCROutcome
                 */
                QuestionSplitOCROutcome QuestionSplitOCR(const Model::QuestionSplitOCRRequest &request);
                void QuestionSplitOCRAsync(const Model::QuestionSplitOCRRequest& request, const QuestionSplitOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                QuestionSplitOCROutcomeCallable QuestionSplitOCRCallable(const Model::QuestionSplitOCRRequest& request);

                /**
                 *支持对输入图的内容进行判断、分类以及总结；支持用户对通用文字识别输出结构进行自定义。
                 * @param req RecognizeAgentRequest
                 * @return RecognizeAgentOutcome
                 */
                RecognizeAgentOutcome RecognizeAgent(const Model::RecognizeAgentRequest &request);
                void RecognizeAgentAsync(const Model::RecognizeAgentRequest& request, const RecognizeAgentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeAgentOutcomeCallable RecognizeAgentCallable(const Model::RecognizeAgentRequest& request);

                /**
                 *身份证识别（安全加密版）接口实现了数据加密传输，能够有效防止个人身份证隐私信息不被窃取泄露。

本接口支持中国大陆居民二代身份证正反面所有字段的识别，包括姓名、性别、民族、出生日期、住址、公民身份证号、签发机关、有效期限，识别速度快、准确度高。

另外，本接口还支持多种扩展能力，满足不同场景的需求。如身份证照片、人像照片的裁剪功能，同时具备9种告警功能，如下表所示。

重要提醒：本产品告警功能依托AI检测技术，不可作为审核的唯一依据，应用前请做好效果测试。


<table style="width:650px">
      <thead>
        <tr>
       <th width="150">扩展能力</th>
          <th width="500">能力项</th>
        </tr>
      </thead>
      <tbody>
        <tr>
          <td rowspan="2">裁剪功能</td>
          <td>身份证照片裁剪（去掉证件外多余的边缘、自动矫正拍摄角度）</td>
        </tr>
        <tr>
          <td>人像照片裁剪（自动抠取身份证头像区域）</td>
        </tr>
        <tr>
          <td rowspan="9">告警功能</td>
          <td>身份证有效日期不合法

</td>
        </tr>
        <tr>
          <td>身份证边框不完整告警</td>
        </tr>
        <tr>
          <td>身份证复印件告警</td>
        </tr>
        <tr>
          <td>身份证翻拍告警</td>
        </tr>
          <tr>
          <td>身份证框内遮挡告警</td>
        </tr>
         <tr>
          <td>临时身份证告警</td>
        </tr>
         <tr>
          <td>身份证疑似存在PS痕迹告警</td>
        </tr>
          <tr>
          <td>图片模糊告警（可根据图片质量分数判断）</td>
        </tr>
      </tbody>
    </table>

默认接口请求频率限制：20次/秒。
                 * @param req RecognizeEncryptedIDCardOCRRequest
                 * @return RecognizeEncryptedIDCardOCROutcome
                 */
                RecognizeEncryptedIDCardOCROutcome RecognizeEncryptedIDCardOCR(const Model::RecognizeEncryptedIDCardOCRRequest &request);
                void RecognizeEncryptedIDCardOCRAsync(const Model::RecognizeEncryptedIDCardOCRRequest& request, const RecognizeEncryptedIDCardOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeEncryptedIDCardOCROutcomeCallable RecognizeEncryptedIDCardOCRCallable(const Model::RecognizeEncryptedIDCardOCRRequest& request);

                /**
                 *接口下线

公式识别是教育的基础OCR识别能力，可支持理科（数学、物理、化学、生物）的印刷体和手写体的公式识别。

默认接口请求频率限制：2次/秒。
                 * @param req RecognizeFormulaOCRRequest
                 * @return RecognizeFormulaOCROutcome
                 */
                RecognizeFormulaOCROutcome RecognizeFormulaOCR(const Model::RecognizeFormulaOCRRequest &request);
                void RecognizeFormulaOCRAsync(const Model::RecognizeFormulaOCRRequest& request, const RecognizeFormulaOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeFormulaOCROutcomeCallable RecognizeFormulaOCRCallable(const Model::RecognizeFormulaOCRRequest& request);

                /**
                 *支持通用证照的有效性检测告警，包括卡证复印件告警、卡证翻拍告警等功能，支持通用证照的ps伪造检测，可以应用于各种证件信息有效性校验场景。

重要提醒：本产品依托AI检测技术，不可作为审核的唯一依据，应用前请做好效果测试。

默认接口请求频率限制：5次/秒。
                 * @param req RecognizeGeneralCardWarnRequest
                 * @return RecognizeGeneralCardWarnOutcome
                 */
                RecognizeGeneralCardWarnOutcome RecognizeGeneralCardWarn(const Model::RecognizeGeneralCardWarnRequest &request);
                void RecognizeGeneralCardWarnAsync(const Model::RecognizeGeneralCardWarnRequest& request, const RecognizeGeneralCardWarnAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeGeneralCardWarnOutcomeCallable RecognizeGeneralCardWarnCallable(const Model::RecognizeGeneralCardWarnRequest& request);

                /**
                 *本接口支持 PDF多页（最多30页）、一页中单张、多张、类型票据的混合识别，同时支持单选识别某类票据，已支持票种包括：增值税发票（专票、普票、卷票、区块链发票、通行费发票）、全电发票（专票、普票）、非税发票（通用票据、统一缴纳书）、定额发票、通用机打发票、购车发票（机动车销售发票、二手车发票）、火车票、出租车发票、机票行程单、汽车票、轮船票、过路过桥费发票等常用标准报销发票，支持OFD格式的 增值税电子普通发票、增值税电子专用发票、电子发票（普通发票）、电子发票（增值税专用发票）、电子发票（机票行程单）、电子发票（铁路电子客票）的第一页识别，并支持非上述类型的其他发票的智能识别，点击[立即试用](https://cloud.tencent.com/product/ocr)。

默认接口请求频率限制：5次/秒。


支持返回的细项目子票种SubType、子票种中文TypeDescription、以及对应所属大类票种Type 的说明如下列表：
<table style="width:715px">
      <thead>
        <tr>
          <th style="width:200px">SubType 子票种英文</th>
          <th style="width:200px">TypeDescription子票种中文</th>
          <th >Type 所属大类票种</th>
        </tr>
      </thead>
      <tbody>
        <tr>
          <td> VatSpecialInvoice</td>
          <td> 增值税专用发票 </td>
          <td> 3 </td>
        </tr>
        <tr>
          <td> VatCommonInvoice</td>
          <td> 增值税普通发票 </td>
          <td> 3 </td>
        </tr>
        <tr>
          <td> VatElectronicCommonInvoice </td>
          <td> 增值税电子普通发票 </td>
          <td> 3 </td>
        </tr>
        <tr>
          <td> VatElectronicSpecialInvoice </td>
          <td> 增值税电子专用发票 </td>
          <td> 3 </td>
        </tr>
        <tr>
          <td> VatElectronicInvoiceBlockchain</td>
          <td> 区块链电子发票 </td>
          <td> 3 </td>
        </tr>
        <tr>
          <td> VatElectronicInvoiceToll</td>
          <td> 增值税电子普通发票(通行费)</td>
          <td> 3 </td>
        </tr>
        <tr>
          <td> VatSalesList</td>
          <td> 增值税销货清单</td>
          <td> 3 </td>
        </tr>
        <tr>
          <td> VatElectronicSpecialInvoiceFull</td>
          <td> 电子发票(专用发票)</td>
          <td> 16 </td>
        </tr>
        <tr>
          <td> VatElectronicInvoiceFull</td>
          <td> 电子发票(普通发票) </td>
          <td> 16 </td>
        </tr>
         <tr>
          <td> ElectronicFlightTicketFull</td>
          <td> 电子发票(机票行程单)</td>
          <td> 16 </td>
        </tr>
         <tr>
          <td> ElectronicTrainTicketFull</td>
          <td> 电子发票(铁路电子客票)</td>
          <td> 16 </td>
        </tr>
        <tr>
          <td> MotorVehicleSaleInvoice </td>
          <td> 机动车销售统一发票 </td>
          <td> 12 </td>
        </tr>
        <tr>
          <td> UsedCarPurchaseInvoice </td>
          <td> 二手车销售统一发票 </td>
          <td> 12 </td>
        </tr>
        <tr>
          <td> MotorVehicleSaleInvoiceElectronic </td>
          <td> 机动车销售统一发票（电子）</td>
          <td> 12 </td>
        </tr>
        <tr>
          <td> UsedCarPurchaseInvoiceElectronic </td>
          <td> 二手车销售统一发票（电子）</td>
          <td> 12 </td>
        </tr>
        <tr>
          <td> VatInvoiceRoll </td>
          <td> 增值税普通发票(卷票) </td>
          <td> 11 </td>
        </tr>
        <tr>
          <td> TaxiTicket </td>
          <td> 出租车发票 </td>
          <td> 0 </td>
        </tr>
        <tr>
          <td> QuotaInvoice </td>
          <td> 定额发票 </td>
          <td> 1 </td>
        </tr>
        <tr>
          <td> TrainTicket </td>
          <td> 火车票 </td>
          <td> 2 </td>
        </tr>
        <tr>
          <td> AirTransport </td>
          <td> 机票行程单 </td>
          <td> 5 </td>
        </tr>
        <tr>
          <td> MachinePrintedInvoice </td>
          <td> 通用机打发票 </td>
          <td> 8 </td>
        </tr>
        <tr>
          <td> BusInvoice </td>
          <td> 汽车票 </td>
          <td> 9 </td>
        </tr>
        <tr>
          <td> ShippingInvoice </td>
          <td> 轮船票 </td>
          <td> 10 </td>
        </tr>
        <tr>
          <td> NonTaxIncomeGeneralBill </td>
          <td> 非税收入通用票据 </td>
          <td> 15 </td>
        </tr>
        <tr>
          <td> NonTaxIncomeElectronicBill </td>
          <td> 非税收入一般缴款书(电子) </td>
          <td> 15 </td>
        </tr>
        <tr>
          <td> TollInvoice </td>
          <td> 过路过桥费发票 </td>
          <td> 13 </td>
        </tr>
        <tr>
          <td> MedicalOutpatientInvoice </td>
          <td> 医疗门诊收费票据（电子） </td>
          <td> 17 </td>
        </tr>
        <tr>
          <td> MedicalHospitalizedInvoice </td>
          <td> 医疗住院收费票据（电子） </td>
          <td> 17 </td>
        </tr>
        <tr>
          <td> TaxPayment </td>
          <td> 完税凭证 </td>
          <td> 18 </td>
        </tr>
        <tr>
          <td> CustomsPaymentReceipt </td>
          <td> 海关缴款 </td>
          <td> 19 </td>
        </tr>
        <tr>
          <td> BankSlip </td>
          <td> 银行回单 </td>
          <td> 20 </td>
        </tr>
        <tr>
          <td> OnlineTaxiItinerary </td>
          <td> 网约车行程单 </td>
          <td> 21 </td>
        </tr>
        <tr>
          <td> CustomsDeclaration </td>
          <td> 海关进/出口货物报关单 </td>
          <td> 22 </td>
        </tr>
        <tr>
          <td> OverseasInvoice </td>
          <td> 海外发票 </td>
          <td> 23 </td>
        </tr>
        <tr>
          <td> ShoppingReceipt </td>
          <td> 购物小票 </td>
          <td> 24 </td>
        </tr>
        <tr>
          <td> SaleInventory </td>
          <td> 销货清单 </td>
          <td> 25 </td>
        </tr>
        <tr>
           <td> ElectronicTollSummary </td>
          <td> 通行费电子票据汇总单 </td>
          <td> 26 </td>
        </tr>
        <tr>
           <td> OtherInvoice </td>
          <td> 其他发票 </td>
          <td> -1 </td>
        </tr>
      </tbody>
    </table>
                 * @param req RecognizeGeneralInvoiceRequest
                 * @return RecognizeGeneralInvoiceOutcome
                 */
                RecognizeGeneralInvoiceOutcome RecognizeGeneralInvoice(const Model::RecognizeGeneralInvoiceRequest &request);
                void RecognizeGeneralInvoiceAsync(const Model::RecognizeGeneralInvoiceRequest& request, const RecognizeGeneralInvoiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeGeneralInvoiceOutcomeCallable RecognizeGeneralInvoiceCallable(const Model::RecognizeGeneralInvoiceRequest& request);

                /**
                 *医疗发票识别目前支持全国统一门诊发票、全国统一住院发票、以及部分地方的门诊和住院发票的识别。

默认接口请求频率限制：5次/秒。
                 * @param req RecognizeMedicalInvoiceOCRRequest
                 * @return RecognizeMedicalInvoiceOCROutcome
                 */
                RecognizeMedicalInvoiceOCROutcome RecognizeMedicalInvoiceOCR(const Model::RecognizeMedicalInvoiceOCRRequest &request);
                void RecognizeMedicalInvoiceOCRAsync(const Model::RecognizeMedicalInvoiceOCRRequest& request, const RecognizeMedicalInvoiceOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeMedicalInvoiceOCROutcomeCallable RecognizeMedicalInvoiceOCRCallable(const Model::RecognizeMedicalInvoiceOCRRequest& request);

                /**
                 *本接口用于识别门头照文字识别结果以及对应分类标签信息
默认接口请求频率限制：1次/秒
                 * @param req RecognizeStoreNameRequest
                 * @return RecognizeStoreNameOutcome
                 */
                RecognizeStoreNameOutcome RecognizeStoreName(const Model::RecognizeStoreNameRequest &request);
                void RecognizeStoreNameAsync(const Model::RecognizeStoreNameRequest& request, const RecognizeStoreNameAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeStoreNameOutcomeCallable RecognizeStoreNameCallable(const Model::RecognizeStoreNameRequest& request);

                /**
                 *本接口支持中英文图片/PDF内常规表格、无线表格、多表格的检测和识别，返回每个单元格的文字内容，支持旋转的表格图片识别，且支持将识别结果保存为 Excel 格式。识别效果比表格识别V2更好，覆盖场景更加广泛，对表格难例场景，如无线表格、嵌套表格（有线表格中包含无线表格）的识别效果均优于表格识别V2。

默认接口请求频率限制：2次/秒。
                 * @param req RecognizeTableAccurateOCRRequest
                 * @return RecognizeTableAccurateOCROutcome
                 */
                RecognizeTableAccurateOCROutcome RecognizeTableAccurateOCR(const Model::RecognizeTableAccurateOCRRequest &request);
                void RecognizeTableAccurateOCRAsync(const Model::RecognizeTableAccurateOCRRequest& request, const RecognizeTableAccurateOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeTableAccurateOCROutcomeCallable RecognizeTableAccurateOCRCallable(const Model::RecognizeTableAccurateOCRRequest& request);

                /**
                 *本接口支持中英文图片/ PDF内常规表格、无线表格、多表格的检测和识别，支持日文有线表格识别，返回每个单元格的文字内容，支持旋转的表格图片识别，且支持将识别结果保存为 Excel 格式。

默认接口请求频率限制：10次/秒。
                 * @param req RecognizeTableOCRRequest
                 * @return RecognizeTableOCROutcome
                 */
                RecognizeTableOCROutcome RecognizeTableOCR(const Model::RecognizeTableOCRRequest &request);
                void RecognizeTableOCRAsync(const Model::RecognizeTableOCRRequest& request, const RecognizeTableOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeTableOCROutcomeCallable RecognizeTableOCRCallable(const Model::RecognizeTableOCRRequest& request);

                /**
                 *本接口支持泰国身份证识别，识别字段包括泰文姓名、英文姓名、地址、出生日期、身份证号码、首次领用日期、签发日期等字段。
本接口暂未完全对外开放，如需咨询，请[联系商务](https://cloud.tencent.com/about/connect)

默认接口请求频率限制：10次/秒
                 * @param req RecognizeThaiIDCardOCRRequest
                 * @return RecognizeThaiIDCardOCROutcome
                 */
                RecognizeThaiIDCardOCROutcome RecognizeThaiIDCardOCR(const Model::RecognizeThaiIDCardOCRRequest &request);
                void RecognizeThaiIDCardOCRAsync(const Model::RecognizeThaiIDCardOCRRequest& request, const RecognizeThaiIDCardOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeThaiIDCardOCROutcomeCallable RecognizeThaiIDCardOCRCallable(const Model::RecognizeThaiIDCardOCRRequest& request);

                /**
                 *本接口支持二代身份证、临时身份证、港澳台居住证、外国人永久居留证，字段内容识别功能，包括姓名、性别、民族、出生、出生日期、住址、公民身份号码、签发机关、有效期限、国籍、通行证号码、持证人持有号码；支持返回证件类型；支持翻拍、复印、边框不完整、遮挡、字段级反光和字段级完整性告警；支持卡片主体框裁剪和头像裁剪。

重要提醒：本产品告警功能依托AI检测技术，不可作为审核的唯一依据，应用前请做好效果测试。

默认接口请求频率限制：5次/秒。
                 * @param req RecognizeValidIDCardOCRRequest
                 * @return RecognizeValidIDCardOCROutcome
                 */
                RecognizeValidIDCardOCROutcome RecognizeValidIDCardOCR(const Model::RecognizeValidIDCardOCRRequest &request);
                void RecognizeValidIDCardOCRAsync(const Model::RecognizeValidIDCardOCRRequest& request, const RecognizeValidIDCardOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RecognizeValidIDCardOCROutcomeCallable RecognizeValidIDCardOCRCallable(const Model::RecognizeValidIDCardOCRRequest& request);

                /**
                 *本接口支持居民户口簿户主页及成员页关键字段的识别，包括姓名、户别、地址、籍贯、身份证号码等。

默认接口请求频率限制：5次/秒。
                 * @param req ResidenceBookletOCRRequest
                 * @return ResidenceBookletOCROutcome
                 */
                ResidenceBookletOCROutcome ResidenceBookletOCR(const Model::ResidenceBookletOCRRequest &request);
                void ResidenceBookletOCRAsync(const Model::ResidenceBookletOCRRequest& request, const ResidenceBookletOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ResidenceBookletOCROutcomeCallable ResidenceBookletOCRCallable(const Model::ResidenceBookletOCRRequest& request);

                /**
                 *本接口支持网约车驾驶证关键字段的识别，包括姓名、证号、起始日期、截止日期、发证日期。

默认接口请求频率限制：5次/秒。
                 * @param req RideHailingDriverLicenseOCRRequest
                 * @return RideHailingDriverLicenseOCROutcome
                 */
                RideHailingDriverLicenseOCROutcome RideHailingDriverLicenseOCR(const Model::RideHailingDriverLicenseOCRRequest &request);
                void RideHailingDriverLicenseOCRAsync(const Model::RideHailingDriverLicenseOCRRequest& request, const RideHailingDriverLicenseOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RideHailingDriverLicenseOCROutcomeCallable RideHailingDriverLicenseOCRCallable(const Model::RideHailingDriverLicenseOCRRequest& request);

                /**
                 *本接口支持网约车运输证关键字段的识别，包括交运管许可字号、车辆所有人、车辆号牌、起始日期、截止日期、发证日期。

默认接口请求频率限制：5次/秒。
                 * @param req RideHailingTransportLicenseOCRRequest
                 * @return RideHailingTransportLicenseOCROutcome
                 */
                RideHailingTransportLicenseOCROutcome RideHailingTransportLicenseOCR(const Model::RideHailingTransportLicenseOCRRequest &request);
                void RideHailingTransportLicenseOCRAsync(const Model::RideHailingTransportLicenseOCRRequest& request, const RideHailingTransportLicenseOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RideHailingTransportLicenseOCROutcomeCallable RideHailingTransportLicenseOCRCallable(const Model::RideHailingTransportLicenseOCRRequest& request);

                /**
                 *基于知识引擎精调模型技术的 Rerank 模型，支持对多路召回的结果进行重排序，根据查询内容与文档切片内容的相关性，按顺序返回每一条文档内容与查询内容的相关性分数。
                 * @param req RunRerankRequest
                 * @return RunRerankOutcome
                 */
                RunRerankOutcome RunRerank(const Model::RunRerankRequest &request);
                void RunRerankAsync(const Model::RunRerankRequest& request, const RunRerankAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RunRerankOutcomeCallable RunRerankCallable(const Model::RunRerankRequest& request);

                /**
                 *本接口支持各类印章主体内容、印章其他内容及形状识别，支持单图多印章识别，包括发票章、财务章等，适用于公文票据等场景。

默认接口请求频率限制：5次/秒。
                 * @param req SealOCRRequest
                 * @return SealOCROutcome
                 */
                SealOCROutcome SealOCR(const Model::SealOCRRequest &request);
                void SealOCRAsync(const Model::SealOCRRequest& request, const SealOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SealOCROutcomeCallable SealOCRCallable(const Model::SealOCRRequest& request);

                /**
                 *本接口支持识别并提取各类证照、票据、表单、合同等结构化场景的字段信息。无需任何配置，灵活高效。适用于各类结构化信息录入场景。

默认接口请求频率限制：5次/秒。
                 * @param req SmartStructuralOCRRequest
                 * @return SmartStructuralOCROutcome
                 */
                SmartStructuralOCROutcome SmartStructuralOCR(const Model::SmartStructuralOCRRequest &request);
                void SmartStructuralOCRAsync(const Model::SmartStructuralOCRRequest& request, const SmartStructuralOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SmartStructuralOCROutcomeCallable SmartStructuralOCRCallable(const Model::SmartStructuralOCRRequest& request);

                /**
                 *模型参数更大，速度更慢。推荐场景：可以接受异步（超过30s返回），样本输入输出token大于2000，长文本类文档建议用异步模型。需要 SubmitExtractDocAgentJob（提交任务）、DescribeExtractDocAgentJob（查询任务）两个接口配套使用，计费发生在提交任务后。【备注：1.固定价格不限抽取字段数，2.自适应价格抽取字段大于10记两次费用，小于等于10记一次费用】
                 * @param req SubmitExtractDocAgentJobRequest
                 * @return SubmitExtractDocAgentJobOutcome
                 */
                SubmitExtractDocAgentJobOutcome SubmitExtractDocAgentJob(const Model::SubmitExtractDocAgentJobRequest &request);
                void SubmitExtractDocAgentJobAsync(const Model::SubmitExtractDocAgentJobRequest& request, const SubmitExtractDocAgentJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SubmitExtractDocAgentJobOutcomeCallable SubmitExtractDocAgentJobCallable(const Model::SubmitExtractDocAgentJobRequest& request);

                /**
                 *用于智能教育SuperAgent提交任务。基于业界领先的千亿参数多模态大模型，本智能教育SuperAgent提供全场景端到端的精准服务。系统内置涵盖**中文/英文作文批改**、**教辅试卷题库拆录**等核心Agent，并支持快速定制专属教育场景Agent，全面赋能教学与测评环节。

默认接口请求并发限制：2次/分钟。
                 * @param req SubmitMarkEssayAgentJobRequest
                 * @return SubmitMarkEssayAgentJobOutcome
                 */
                SubmitMarkEssayAgentJobOutcome SubmitMarkEssayAgentJob(const Model::SubmitMarkEssayAgentJobRequest &request);
                void SubmitMarkEssayAgentJobAsync(const Model::SubmitMarkEssayAgentJobRequest& request, const SubmitMarkEssayAgentJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SubmitMarkEssayAgentJobOutcomeCallable SubmitMarkEssayAgentJobCallable(const Model::SubmitMarkEssayAgentJobRequest& request);

                /**
                 *本接口为异步多模态文档解析的任务提交接口，支持解析多种类型的文档文件（PDF、Word、PPT、Excel、Markdown、TXT、图片、WPS），服务端异步执行解析任务，提交后返回任务唯一 ID，可通过「异步多模态文档解析（查询任务）」接口获取最终解析结果。需要 SubmitMultimodalDocParseJob（创建任务）、DescribeMultimodalDocParseJob（查询任务）两个接口配套使用。

查询任务接口文档地址[：https://cloud.tencent.com/document/product/866/139313](https://cloud.tencent.com/document/product/866/139313)

默认接口请求频率限制：5 页并发（注：可同时解析5页，且同步和异步接口共享并发资源，支持增购并发）。
                 * @param req SubmitMultimodalDocParseJobRequest
                 * @return SubmitMultimodalDocParseJobOutcome
                 */
                SubmitMultimodalDocParseJobOutcome SubmitMultimodalDocParseJob(const Model::SubmitMultimodalDocParseJobRequest &request);
                void SubmitMultimodalDocParseJobAsync(const Model::SubmitMultimodalDocParseJobRequest& request, const SubmitMultimodalDocParseJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SubmitMultimodalDocParseJobOutcomeCallable SubmitMultimodalDocParseJobCallable(const Model::SubmitMultimodalDocParseJobRequest& request);

                /**
                 *用于试题批改Agent提交任务。主要面向K12的试题批改产品，支持整卷/单题端到端（试卷切题+题目批改+手写坐标回显）处理，主要聚焦的场景包括试题批改（含手写答案）、试题解析（不含手写答案），其中低年级算式批改效果比线上[数学作业批改](https://cloud.tencent.com/document/product/1004)效果更好。精准输出题目、正误判定、答案对比、错误及知识点等结构化评估结果。

默认接口请求并发限制：10张/分钟。
                 * @param req SubmitQuestionMarkAgentJobRequest
                 * @return SubmitQuestionMarkAgentJobOutcome
                 */
                SubmitQuestionMarkAgentJobOutcome SubmitQuestionMarkAgentJob(const Model::SubmitQuestionMarkAgentJobRequest &request);
                void SubmitQuestionMarkAgentJobAsync(const Model::SubmitQuestionMarkAgentJobRequest& request, const SubmitQuestionMarkAgentJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SubmitQuestionMarkAgentJobOutcomeCallable SubmitQuestionMarkAgentJobCallable(const Model::SubmitQuestionMarkAgentJobRequest& request);

                /**
                 *异步试卷切题识别可将整页练习册、试卷或教辅中的题目进行自动切题，并识别出其中的文字内容和坐标位置，是试卷切题的接口补充。主要解决试卷录题这类多页场景、单题跨页场景。需要 SubmitQuestionSplitOCRJob（提交任务）、DescribeQuestionSplitOCRJob（查询任务）两个接口配套使用，计费发生在提交任务后。

默认接口请求频率限制：5次/秒。
                 * @param req SubmitQuestionSplitJobRequest
                 * @return SubmitQuestionSplitJobOutcome
                 */
                SubmitQuestionSplitJobOutcome SubmitQuestionSplitJob(const Model::SubmitQuestionSplitJobRequest &request);
                void SubmitQuestionSplitJobAsync(const Model::SubmitQuestionSplitJobRequest& request, const SubmitQuestionSplitJobAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                SubmitQuestionSplitJobOutcomeCallable SubmitQuestionSplitJobCallable(const Model::SubmitQuestionSplitJobRequest& request);

                /**
                 *<b>此接口为表格识别的旧版本服务，不再进行服务升级，建议您使用识别能力更强、服务性能更优的<a href="https://cloud.tencent.com/document/product/866/49525">新版表格识别</a>。</b>

本接口支持图片内表格文档的检测和识别，返回每个单元格的文字内容，支持将识别结果保存为 Excel 格式。

默认接口请求频率限制：10次/秒。
                 * @param req TableOCRRequest
                 * @return TableOCROutcome
                 */
                TableOCROutcome TableOCR(const Model::TableOCRRequest &request);
                void TableOCRAsync(const Model::TableOCRRequest& request, const TableOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TableOCROutcomeCallable TableOCRCallable(const Model::TableOCRRequest& request);

                /**
                 *本接口通过检测图片中的文字信息特征，快速判断图片中有无文字并返回判断结果，帮助用户过滤无文字的图片。

默认接口请求频率限制：5次/秒。
                 * @param req TextDetectRequest
                 * @return TextDetectOutcome
                 */
                TextDetectOutcome TextDetect(const Model::TextDetectRequest &request);
                void TextDetectAsync(const Model::TextDetectRequest& request, const TextDetectAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TextDetectOutcomeCallable TextDetectCallable(const Model::TextDetectRequest& request);

                /**
                 *本接口支持火车票全字段的识别，包括编号、出发站、到达站、出发时间、车次、座位号、姓名、票价、席别、身份证号、发票消费类型、序列号、加收票价、手续费、大写金额、售票站、原票价、发票类型、收据号码、是否仅供报销使用等字段的识别。

默认接口请求频率限制：5次/秒。
                 * @param req TrainTicketOCRRequest
                 * @return TrainTicketOCROutcome
                 */
                TrainTicketOCROutcome TrainTicketOCR(const Model::TrainTicketOCRRequest &request);
                void TrainTicketOCRAsync(const Model::TrainTicketOCRRequest& request, const TrainTicketOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TrainTicketOCROutcomeCallable TrainTicketOCRCallable(const Model::TrainTicketOCRRequest& request);

                /**
                 *本接口支持增值税专用发票、增值税普通发票、增值税电子专票、增值税电子普票、电子发票（普通发票）、电子发票（增值税专用发票）全字段的内容检测和识别，包括发票代码、发票号码、打印发票代码、打印发票号码、开票日期、合计金额、校验码、税率、合计税额、价税合计、购买方识别号、复核、销售方识别号、开票人、密码区1、密码区2、密码区3、密码区4、发票名称、购买方名称、销售方名称、服务名称、备注、规格型号、数量、单价、金额、税额、收款人等字段，点击[立即试用](https://cloud.tencent.com/product/ocr)。

默认接口请求频率限制：10次/秒。
                 * @param req VatInvoiceOCRRequest
                 * @return VatInvoiceOCROutcome
                 */
                VatInvoiceOCROutcome VatInvoiceOCR(const Model::VatInvoiceOCRRequest &request);
                void VatInvoiceOCRAsync(const Model::VatInvoiceOCRRequest& request, const VatInvoiceOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VatInvoiceOCROutcomeCallable VatInvoiceOCRCallable(const Model::VatInvoiceOCRRequest& request);

                /**
                 *本接口支持增值税发票的准确性核验，您可以通过输入增值税发票的关键字段提供所需的验证信息，接口返回真实的票面相关信息，包括发票代码、发票号码、开票日期、金额、消费类型、购方名称、购方税号、销方名称、销方税号等多个常用字段。支持多种发票类型核验，包括增值税专用发票、增值税普通发票（含电子普通发票、卷式发票、通行费发票）、全电发票、机动车销售统一发票、货物运输业增值税专用发票、二手车销售统一发票、通用机打电子发票（广东和浙江）。

默认接口请求频率限制：20次/秒。
                 * @param req VatInvoiceVerifyNewRequest
                 * @return VatInvoiceVerifyNewOutcome
                 */
                VatInvoiceVerifyNewOutcome VatInvoiceVerifyNew(const Model::VatInvoiceVerifyNewRequest &request);
                void VatInvoiceVerifyNewAsync(const Model::VatInvoiceVerifyNewRequest& request, const VatInvoiceVerifyNewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VatInvoiceVerifyNewOutcomeCallable VatInvoiceVerifyNewCallable(const Model::VatInvoiceVerifyNewRequest& request);

                /**
                 *本接口支持行驶证主页和副页所有字段的自动定位与识别。

行驶证主页：车牌号码、车辆类型、所有人、住址、使用性质、品牌型号、识别代码、发动机号、注册日期、发证日期、发证单位。

行驶证副页：号牌号码、档案编号、核定载人数、总质量、整备质量、核定载质量、外廓尺寸、准牵引总质量、备注、检验记录。

另外，本接口还支持复印件、翻拍告警功能。

默认接口请求频率限制：10次/秒。
                 * @param req VehicleLicenseOCRRequest
                 * @return VehicleLicenseOCROutcome
                 */
                VehicleLicenseOCROutcome VehicleLicenseOCR(const Model::VehicleLicenseOCRRequest &request);
                void VehicleLicenseOCRAsync(const Model::VehicleLicenseOCRRequest& request, const VehicleLicenseOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VehicleLicenseOCROutcomeCallable VehicleLicenseOCRCallable(const Model::VehicleLicenseOCRRequest& request);

                /**
                 *本接口支持国内机动车登记证书主要字段的结构化识别，包括机动车所有人、身份证明名称、号码、车辆型号、车辆识别代号、发动机号、制造厂名称等。

默认接口请求频率限制：5次/秒。
                 * @param req VehicleRegCertOCRRequest
                 * @return VehicleRegCertOCROutcome
                 */
                VehicleRegCertOCROutcome VehicleRegCertOCR(const Model::VehicleRegCertOCRRequest &request);
                void VehicleRegCertOCRAsync(const Model::VehicleRegCertOCRRequest& request, const VehicleRegCertOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VehicleRegCertOCROutcomeCallable VehicleRegCertOCRCallable(const Model::VehicleRegCertOCRRequest& request);

                /**
                 *提供比对核验企业名称、统一社会信用代码、法人姓名（可选）一致性的服务，助力快速核验企业资质。
注意：
存在个别特殊情况下核验结果不准确，请选用前知悉；
按周更新企业信息变更情况，如遇到未及时更新的情况，可联系在线客服转产品团队进行人工处理。
                 * @param req VerifyBizLicenseEnterprise3Request
                 * @return VerifyBizLicenseEnterprise3Outcome
                 */
                VerifyBizLicenseEnterprise3Outcome VerifyBizLicenseEnterprise3(const Model::VerifyBizLicenseEnterprise3Request &request);
                void VerifyBizLicenseEnterprise3Async(const Model::VerifyBizLicenseEnterprise3Request& request, const VerifyBizLicenseEnterprise3AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VerifyBizLicenseEnterprise3OutcomeCallable VerifyBizLicenseEnterprise3Callable(const Model::VerifyBizLicenseEnterprise3Request& request);

                /**
                 *提供比对校验企业名称、统一社会信用代码、法人姓名、注册登记证件号码一致性的服务，助力快速核验企业资质。
注意：
存在个别特殊情况下核验结果不准确，请选用前知悉；
按周更新企业信息变更情况，如遇到未及时更新的情况，可联系在线客服转产品团队进行人工处理。
                 * @param req VerifyBizLicenseEnterprise4Request
                 * @return VerifyBizLicenseEnterprise4Outcome
                 */
                VerifyBizLicenseEnterprise4Outcome VerifyBizLicenseEnterprise4(const Model::VerifyBizLicenseEnterprise4Request &request);
                void VerifyBizLicenseEnterprise4Async(const Model::VerifyBizLicenseEnterprise4Request& request, const VerifyBizLicenseEnterprise4AsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VerifyBizLicenseEnterprise4OutcomeCallable VerifyBizLicenseEnterprise4Callable(const Model::VerifyBizLicenseEnterprise4Request& request);

                /**
                 *提供针对卡证（如身份证、营业执照等）图片的PS篡改、AIGC合成、图片质量检测能力，可应用于业务流程中对卡证图片真实性、有效性校验的场景。
                 * @param req VerifyGeneralCardWarnRequest
                 * @return VerifyGeneralCardWarnOutcome
                 */
                VerifyGeneralCardWarnOutcome VerifyGeneralCardWarn(const Model::VerifyGeneralCardWarnRequest &request);
                void VerifyGeneralCardWarnAsync(const Model::VerifyGeneralCardWarnRequest& request, const VerifyGeneralCardWarnAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VerifyGeneralCardWarnOutcomeCallable VerifyGeneralCardWarnCallable(const Model::VerifyGeneralCardWarnRequest& request);

                /**
                 *本接口支持OFD格式的增值税电子普通发票、增值税电子专用发票、电子发票（普通发票）、电子发票（增值税专用发票）、电子发票（铁路电子客票）、电子发票（航空运输电子客票行程单）识别，返回发票代码、发票号码、开票日期、验证码、机器编号、密码区，购买方和销售方信息，包括名称、纳税人识别号、地址电话、开户行及账号，以及价税合计、开票人、收款人、复核人、税额、不含税金额等字段信息。
                 * @param req VerifyOfdVatInvoiceOCRRequest
                 * @return VerifyOfdVatInvoiceOCROutcome
                 */
                VerifyOfdVatInvoiceOCROutcome VerifyOfdVatInvoiceOCR(const Model::VerifyOfdVatInvoiceOCRRequest &request);
                void VerifyOfdVatInvoiceOCRAsync(const Model::VerifyOfdVatInvoiceOCRRequest& request, const VerifyOfdVatInvoiceOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VerifyOfdVatInvoiceOCROutcomeCallable VerifyOfdVatInvoiceOCRCallable(const Model::VerifyOfdVatInvoiceOCRRequest& request);

                /**
                 *提供针对特定场景（如商户门头照、车牌等）图片的PS篡改、AIGC合成、图片质量检测能力，可应用于业务流程中对特定场景图片真实性、有效性校验的场景。
                 * @param req VerifyScenePhotoRequest
                 * @return VerifyScenePhotoOutcome
                 */
                VerifyScenePhotoOutcome VerifyScenePhoto(const Model::VerifyScenePhotoRequest &request);
                void VerifyScenePhotoAsync(const Model::VerifyScenePhotoRequest& request, const VerifyScenePhotoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VerifyScenePhotoOutcomeCallable VerifyScenePhotoCallable(const Model::VerifyScenePhotoRequest& request);

                /**
                 *本接口支持图片内车辆识别代号（VIN）的检测和识别。
默认接口请求频率限制：10次/秒。
                 * @param req VinOCRRequest
                 * @return VinOCROutcome
                 */
                VinOCROutcome VinOCR(const Model::VinOCRRequest &request);
                void VinOCRAsync(const Model::VinOCRRequest& request, const VinOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                VinOCROutcomeCallable VinOCRCallable(const Model::VinOCRRequest& request);

                /**
                 *本接口支持市面上主流版式电子运单的识别，包括收件人和寄件人的姓名、电话、地址以及运单号等字段。

默认接口请求频率限制：10次/秒。
                 * @param req WaybillOCRRequest
                 * @return WaybillOCROutcome
                 */
                WaybillOCROutcome WaybillOCR(const Model::WaybillOCRRequest &request);
                void WaybillOCRAsync(const Model::WaybillOCRRequest& request, const WaybillOCRAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                WaybillOCROutcomeCallable WaybillOCRCallable(const Model::WaybillOCRRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_OCR_V20181119_OCRCLIENT_H_
